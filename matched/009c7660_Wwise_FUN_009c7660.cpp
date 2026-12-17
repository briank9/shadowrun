// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c7660
// STATUS: MATCH

float __cdecl Wwise_FUN_009c7660(float x) {
    return (x - (float)(int)(x * 0.5f)) * 3.1415927f;
}
