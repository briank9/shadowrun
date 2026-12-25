// STATUS: MATCH
// DOES: [Audio] Fills in the usual start settings of the sound library.
// COMPILER: 1310
// FLAGS: /O2 /Gy
struct AkInitSettings {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
};
// FUNCTION: 0098b280
void __cdecl GetDefaultInitSettings(AkInitSettings& s) {
    s.f0 = 0;
    s.f4 = 0xff;
    s.f8 = 0xff;
    s.fc = 0x1000000;
    s.f10 = 0x100000;
    s.f14 = 0x40000;
    s.f18 = 0x10000;
}
