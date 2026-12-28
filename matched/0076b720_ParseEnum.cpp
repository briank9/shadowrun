// STATUS: MATCH
// FUNCTION: 0076b720
// FLAGS: /O2 /Gy
// DOES: [Input] Turns the text for the use of a button, such as "press", "hold" or "press+release", into a number; returns no for an unknown text.
// NAME: ButtonAction_ParseName

bool __cdecl StrEq(const char* a, const char* b);

bool ParseEnum_0076b720(const char* s, int* out) {
    bool ok = true;
    *out = 0;
    if (!StrEq(s, "s0")) { *out = 0; }
    else if (!StrEq(s, "s1")) { *out = 1; }
    else if (!StrEq(s, "s2")) { *out = 2; }
    else if (!StrEq(s, "s3")) { *out = 3; }
    else if (!StrEq(s, "s4")) { *out = 4; }
    else if (!StrEq(s, "s5")) { *out = 5; }
    else if (!StrEq(s, "s6")) { *out = 6; }
    else if (!StrEq(s, "s7")) { *out = 7; }
    else { ok = false; }
    return ok;
}
