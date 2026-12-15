#include "common.h"

#include "data/player_data.h"
#include "data/inventory.h"

uint32_t GetReceivedEmailIndex_0023fa60(byte email) {
    if (email < g_PlayerData->emailSize) {
        return g_PlayerData->emails[email] & 0x7F;
    }
    return -1U;
}

void SendEmail_0023fa98(char email_value) {
    int i, more;
    byte emailData;
    byte* p_email;

    emailData = email_value & 0xFF;
    if (g_PlayerData->emailSize == 0x80) {
        p_email = g_PlayerData->emails;
        i = 0;
        more = 0;
        do {
            i++;
            more = i < 0x7F;
            *p_email = p_email[1];
            p_email++;
        } while (more);
        g_PlayerData->emails[127] = emailData;
    } else {
        g_PlayerData->emails[g_PlayerData->emailSize++] = emailData;
    }
}

void TriggerRandomEmail_fanmail_possibly_0023fb00(int random) {
    TriggerNewRandomEmail_probably_0023e210(0x1F, 0x31, random);
}

void TriggerRandomEmail_category_probably_0023fb20(int random) {
    TriggerNewRandomEmail_probably_0023e210(0x50, 0x2B, random);
}

byte GetReceivedEmailReadFlag_0023fb40(uint32_t emailPosition) {
    return g_PlayerData->emails[emailPosition & 0xFF] & 0x80;
}

void SetEmailRead_0023fb58(u32 param_1) {
    g_PlayerData->emails[param_1 & 0xFF] |= 0x80;
}
