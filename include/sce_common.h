#pragma once
// Sony

// SCE int/uint
typedef long s_long;
typedef short s_short;
typedef char s_char;
typedef int s_int;
typedef int s_long128 __attribute__ ((mode (TI)));

typedef unsigned long u_long;
typedef unsigned short u_short;
typedef unsigned char u_char;
typedef unsigned int u_int;
typedef unsigned int u_long128 __attribute__ ((mode (TI)));


typedef struct{
  u_int *pCurrent;
  u_long128 *pBase;
  u_long128 *pDmaTag;
  u_int pad03;
} sceDmaPacket;

/*
 * DMA Tag
 */
typedef struct _sceDmaTag {
    u_short             qwc;    /* transfer count */
    u_char              mark;   /* mark */
    u_char              id;     /* tag */
    struct _sceDmaTag   *next;  /* next tag */
    u_int               p[2];   /* padding */
} sceDmaTag __attribute__ ((aligned(16)));

/*
 * DMA Environmen
 */
typedef struct {
    u_char  sts;            /* stall source */
    u_char  std;            /* stall drain */
    u_char  mfd;            /* MFIFO drain */
    u_char  rcycle;         /* release cycle */
    u_short express;        /* express channel mask */
    u_short notify;         /* notify channel mask */
    u_short sqwc;           /* Interleave skip qword count */
    u_short tqwc;           /* Interleave transfer qword count */
    void    *rbadr;         /* MFIFO Ring buffer address */
    u_int   rbmsk;          /* MFIFO Ring buffer mask */
} sceDmaEnv;

/*
 * Dn_CHCR
 *  31            24              16               8               0
 * +-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+
 * |                               |             |S|T|T|   |   | |D|
 * |            DMA-tag            |             |T|I|T|ASP|MOD| |I|
 * |                               |             |R|E|E|   |   | |R|
 * +-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+-+
 *
 * bit definition
 */
#define D_CHCR_DIR_M        (0x01  << 0)
#define D_CHCR_MOD_M        (0x03  << 2)
#define D_CHCR_ASP_M        (0x03  << 4)
#define D_CHCR_TTE_M        (0x01  << 6)
#define D_CHCR_TIE_M        (0x01  << 7)
#define D_CHCR_STR_M        (0x01  << 8)
#define D_CHCR_TAG_M        (0xffff<<16)

#define D_CHCR_DIR_O        ( 0)
#define D_CHCR_MOD_O        ( 2)
#define D_CHCR_ASP_O        ( 4)
#define D_CHCR_TTE_O        ( 6)
#define D_CHCR_TIE_O        ( 7)
#define D_CHCR_STR_O        ( 8)
#define D_CHCR_TAG_O        (16)

/*
 * Bitfield Structure
 */
typedef struct {
    unsigned DIR: 1;    /* Direction */
    unsigned p0 : 1;
    unsigned MOD: 2;    /* Mode */
    unsigned ASP: 2;    /* Address stack pointer */
    unsigned TTE: 1;    /* Tag trasfer enable */
    unsigned TIE: 1;    /* Tag interrupt enable */
    unsigned STR: 1;    /* start */
    unsigned p1 : 7;
    unsigned TAG:16;    /* DMAtag */
} tD_CHCR;

/*
 * Channel Attributes
 */
typedef struct {
             tD_CHCR     chcr;   u_int   p0[3];  /* channel control */
    volatile void        *madr;  u_int   p1[3];  /* memory address */
    volatile u_int       qwc;    u_int   p2[3];  /* transfer count */
    volatile sceDmaTag   *tadr;  u_int   p3[3];  /* tag address */
    volatile void        *as0;   u_int   p4[3];  /* address stack */
    volatile void        *as1;   u_int   p5[3];  /* address stack */
             u_int       p6[4];                  /* pad */
             u_int       p7[4];                  /* pad */
    volatile void        *sadr;  u_int   p8[3];  /* spr address */
} sceDmaChan;


typedef int		qword[4] 	__attribute__ ((aligned(16)));
typedef int		sceVu0IVECTOR[4] __attribute__((aligned (16)));
typedef float		sceVu0FVECTOR[4] __attribute__((aligned (16)));
typedef float		sceVu0FMATRIX[4][4] __attribute__((aligned (16)));

