// STATUS: MATCH
// DOES: [Data] Returns the current clock time formatted as a string.
// FLAGS: /O2 /Gy /EHsc
struct Str { char* s; Str(const char* t); ~Str(); };
struct Timer { char pad[0x30]; double now; };
extern Timer* g_clock;
void __cdecl String_FormatVarArgs(Str* str, const char* fmt, ...); // 0x4123b0
// FUNCTION: 00472e20
Str Fn_00472e20() {
    Str s("");
    String_FormatVarArgs(&s, "%f", g_clock->now);
    return s;
}
