// STATUS: MATCH
// DOES: [AI] Finds the threat level that belongs to a name such as "immediate 1".
// NAME: gaia::Threat::FindLevelByName
// FUNCTION: 0x005d0180
extern "C" bool __cdecl StrEq(const wchar_t* a, const wchar_t* b); // 0x429800

bool __cdecl FUN_005d0180(const wchar_t* s, int* out)
{
    bool ret = true;
    if (!StrEq(s, L"immediate 1")) { *out = 0; }
    else if (!StrEq(s, L"immediate 2")) { *out = 1; }
    else if (!StrEq(s, L"immediate 3")) { *out = 2; }
    else if (!StrEq(s, L"potential 1")) { *out = 3; }
    else if (!StrEq(s, L"potential 2")) { *out = 4; }
    else if (!StrEq(s, L"potential 3")) { *out = 5; }
    else if (!StrEq(s, L"tertiary 1")) { *out = 6; }
    else if (!StrEq(s, L"tertiary 2")) { *out = 7; }
    else if (!StrEq(s, L"tertiary 3")) { *out = 8; }
    else if (!StrEq(s, L"friend 1")) { *out = 9; }
    else if (!StrEq(s, L"friend 2")) { *out = 10; }
    else if (!StrEq(s, L"friend 3")) { *out = 11; }
    else if (!StrEq(s, L"no 1")) { *out = 12; }
    else if (!StrEq(s, L"no 2")) { *out = 13; }
    else if (!StrEq(s, L"no 3")) { *out = 14; }
    else { ret = false; }
    return ret;
}
