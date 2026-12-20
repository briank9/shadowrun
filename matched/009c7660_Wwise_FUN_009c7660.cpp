// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c7660
// STATUS: MATCH

float __cdecl Wwise_FUN_009c7660(float x) {
    return (x - (float)(int)(x * 0.15915494f)) * 57.29578f;
}
