// STATUS: MATCH (__debugbreak() emits the int3 before return -1)
// DOES: [Memory] Returns the number of the smallest size class (1 to 16) that holds the given number of bytes, for up to 8192 bytes; stops the program for more.
extern "C" void __cdecl __debugbreak(void);
#pragma intrinsic(__debugbreak)
// FUNCTION: 005045d0
int Havok_FUN_005045d0(int x) {
    if (x <= 8) return 1;
    if (x <= 16) return 2;
    if (x <= 32) return 3;
    if (x <= 48) return 4;
    if (x <= 64) return 5;
    if (x <= 96) return 6;
    if (x <= 128) return 7;
    if (x <= 160) return 8;
    if (x <= 192) return 9;
    if (x <= 256) return 10;
    if (x <= 320) return 11;
    if (x <= 512) return 12;
    if (x <= 1024) return 13;
    if (x <= 2048) return 14;
    if (x <= 4096) return 15;
    if (x <= 8192) return 16;
    __debugbreak();
    return -1;
}
