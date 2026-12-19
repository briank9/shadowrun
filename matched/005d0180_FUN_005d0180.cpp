// STATUS: MATCH
// FUNCTION: 0x005d0180
extern "C" bool __cdecl StrEq(const wchar_t* a, const wchar_t* b); // 0x429800

bool __cdecl FUN_005d0180(const wchar_t* s, int* out)
{
    bool ret = true;
    if (!StrEq(s, L"s0")) { *out = 0; }
    else if (!StrEq(s, L"s1")) { *out = 1; }
    else if (!StrEq(s, L"s2")) { *out = 2; }
    else if (!StrEq(s, L"s3")) { *out = 3; }
    else if (!StrEq(s, L"s4")) { *out = 4; }
    else if (!StrEq(s, L"s5")) { *out = 5; }
    else if (!StrEq(s, L"s6")) { *out = 6; }
    else if (!StrEq(s, L"s7")) { *out = 7; }
    else if (!StrEq(s, L"s8")) { *out = 8; }
    else if (!StrEq(s, L"s9")) { *out = 9; }
    else if (!StrEq(s, L"s10")) { *out = 10; }
    else if (!StrEq(s, L"s11")) { *out = 11; }
    else if (!StrEq(s, L"s12")) { *out = 12; }
    else if (!StrEq(s, L"s13")) { *out = 13; }
    else if (!StrEq(s, L"s14")) { *out = 14; }
    else { ret = false; }
    return ret;
}
