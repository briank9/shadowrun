// STATUS: MATCH
struct WS;
bool operator!=(const WS& a, const wchar_t* b);   // 0x429800

// FUNCTION: 008817c0
bool Magic_ParseSpellType(const WS& s, int* out)
{
    if (!(s != L"spell0")) { *out = -1; return true; }
    if (!(s != L"spell1")) { *out = 0; return true; }
    if (!(s != L"spell2")) { *out = 1; return true; }
    if (!(s != L"spell3")) { *out = 3; return true; }
    if (!(s != L"spell4")) { *out = 2; return true; }
    if (!(s != L"spell5")) { *out = 4; return true; }
    if (!(s != L"spell6")) { *out = 5; return true; }
    if (!(s != L"spell7")) { *out = 6; return true; }
    if (!(s != L"spell8")) { *out = 7; return true; }
    if (!(s != L"spell9")) { *out = 8; return true; }
    if (!(s != L"spell10")) { *out = 10; return true; }
    if (!(s != L"spell11")) { *out = 11; return true; }
    if (!(s != L"spell12")) { *out = 12; return true; }
    if (!(s != L"spell13")) { *out = 13; return true; }
    if (!(s != L"spell14")) { *out = 14; return true; }
    if (!(s != L"spell15")) { *out = 15; return true; }
    if (!(s != L"spell16")) { *out = 16; return true; }
    if (!(s != L"spell17")) { *out = 17; return true; }
    if (!(s != L"spell18")) { *out = 18; return true; }
    if (!(s != L"spell19")) { *out = 19; return true; }
    if (!(s != L"spell20")) { *out = 6; return true; }
    return false;
}
