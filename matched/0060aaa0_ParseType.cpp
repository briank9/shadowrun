// STATUS: MATCH
// FUNCTION: 0060aaa0
// FLAGS: /O2 /Gy
// DOES: [Physics] Turns the name of a Havok body quality, such as "debrisQuality" or "bulletQuality", into its number; an unknown name changes nothing.
// NAME: HavokQuality_ParseName

bool __cdecl StrEq(const char* a, const char* b);
extern const char* s1;
extern const char* s2;
extern const char* s3;
extern const char* s4;
extern const char* s5;
extern const char* s6;
extern const char* s7;
extern const char* s8;

bool ParseType_0060aaa0(const char* s, int* out) {
    if (!StrEq(s, "s1")) { *out = 1; return true; }
    if (!StrEq(s, "s2")) { *out = 1; return true; }
    if (!StrEq(s, "s3")) { *out = 2; return true; }
    if (!StrEq(s, "s4")) { *out = 3; return true; }
    if (!StrEq(s, "s5")) { *out = 4; return true; }
    if (!StrEq(s, "s6")) { *out = 5; return true; }
    if (!StrEq(s, "s7")) { *out = 6; return true; }
    if (!StrEq(s, "s8")) { *out = 7; return true; }
    return true;
}
