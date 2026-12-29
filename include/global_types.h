#ifndef _H_GLOBAL_TYPES
#define _H_GLOBAL_TYPES

// Generic stuff

typedef char s8;
typedef short s16;
typedef int s32;
typedef long s64;

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long u64;

typedef unsigned char uint8;
typedef unsigned short uint16;
typedef unsigned int uint32;
typedef unsigned long long uint64;

typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
typedef unsigned long long uint64_t;

typedef char int8;
typedef short int16;
typedef int int32;
typedef long long int64;

typedef char int8_t;
typedef short int16_t;
typedef int int32_t;
typedef long long int64_t;

typedef float f32;

#ifdef bool
#undef bool
#endif

typedef char bool;



// Ghidra partial types
typedef unsigned char undefined;

typedef unsigned char    byte;
typedef unsigned int    dword;
typedef long double    longdouble;
typedef long long    longlong;
typedef unsigned char    uchar;
typedef unsigned int    uint;
typedef unsigned long    ulong;
typedef unsigned long long    ulonglong;
typedef unsigned char    undefined1;
typedef unsigned short    undefined2;
typedef unsigned int    undefined4;
typedef unsigned long    undefined8;
typedef unsigned short    ushort;
typedef unsigned short    word;


typedef uchar uint8_t;



#ifndef NULL
#define NULL  ((void *)0)
#endif
#ifndef TRUE
#define TRUE  1
#endif
#ifndef FALSE
#define FALSE 0
#endif

typedef struct {
    int16_t qword;
    uint8_t pad;
    uint8_t tagId;
    uint32_t data;
    uint8_t pad2[8];
} sceDmaTagHead;

typedef struct {
    
} GifTagHead;

typedef float matrix[16];
typedef float vector3[3];
typedef float vector4[4];

#endif //_H_GLOBAL_TYPES
