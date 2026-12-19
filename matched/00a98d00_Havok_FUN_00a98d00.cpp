// STATUS: 89.8% (59/58 bytes) agent=g7 - helper 0xa98ca0 takes s1 in eax (custom reg)
// FUNCTION: 0x00a98d00
// FLAGS: /O2 /Gy
extern "C" const char g_fmt_a98d00[];
struct HkStr_a98d00 {
    int a, b;
    HkStr_a98d00(int x, const char* fmt);
};
extern "C" void __cdecl helper_a98d00(HkStr_a98d00* s1, HkStr_a98d00* s2);
void Havok_FUN_00a98d00(int a, int b) {
    HkStr_a98d00 s1(a, g_fmt_a98d00);
    HkStr_a98d00 s2(b, g_fmt_a98d00);
    helper_a98d00(&s1, &s2);
}
