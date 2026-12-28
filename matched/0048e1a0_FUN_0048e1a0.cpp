// STATUS: MATCH
// DOES: [Data] Turns the name of a program library, such as "Adept", "Havok", "gaia" or "sr", into its number; 0 for an unknown name.
// NAME: ClassLibrary_ParseName
// FUNCTION: 0048e1a0

extern "C" bool __cdecl StrCmp(const char* a, const char* b);

unsigned char __cdecl ParseType(const char* s) {
    if (!StrCmp(s, "s0")) return 0x4;
    if (!StrCmp(s, "s1")) return 0x5;
    if (!StrCmp(s, "s2") || !StrCmp(s, "s3")) return 0x6;
    if (!StrCmp(s, "s4") || !StrCmp(s, "s5")) return 0x7;
    if (!StrCmp(s, "s6")) return 0x8;
    if (!StrCmp(s, "s7")) return 0x9;
    if (!StrCmp(s, "s8")) return 0xa;
    if (!StrCmp(s, "s9")) return 0xb;
    if (!StrCmp(s, "s10")) return 0xc;
    if (!StrCmp(s, "s11")) return 0x15;
    if (!StrCmp(s, "s12")) return 0xd;
    if (!StrCmp(s, "s13")) return 0x19;
    if (!StrCmp(s, "s14")) return 0xe;
    if (!StrCmp(s, "s15")) return 0x11;
    if (!StrCmp(s, "s16")) return 0x18;
    if (!StrCmp(s, "s17")) return 0x12;
    return !StrCmp(s, "s18") ? (unsigned char)0x13 : (unsigned char)0x0;
}
