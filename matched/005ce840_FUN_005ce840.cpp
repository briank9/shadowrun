// STATUS: MATCH
// FUNCTION: 0x005ce840
struct WString {
    wchar_t* p;
    WString& operator=(const wchar_t* s);
};

bool FUN_005ce840(WString& out, int id)
{
    switch (id) {
    case 0: out = L"s0"; return true;
    case 1: out = L"s1"; return true;
    case 2: out = L"s2"; return true;
    case 3: out = L"s3"; return true;
    case 4: out = L"s4"; return true;
    case 5: out = L"s5"; return true;
    case 6: out = L"s6"; return true;
    case 7: out = L"s7"; return true;
    case 8: out = L"s8"; return true;
    case 9: out = L"s9"; return true;
    case 10: out = L"s10"; return true;
    case 11: out = L"s11"; return true;
    case 12: out = L"s12"; return true;
    case 13: out = L"s13"; return true;
    case 14: out = L"s14"; return true;
    }
    return false;
}
