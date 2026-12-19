// STATUS: 0.0% initial candidate
// FLAGS: /O2 /Gy
extern "C" void __cdecl Helper_00b3f820(void* a, float b, void* c);
// FUNCTION: 00b1d720
extern "C" void __cdecl Havok_FUN_00b1d720(unsigned char* p, float v) {
    Helper_00b3f820(p + 0xf0, v, p + 0xb0);
}
