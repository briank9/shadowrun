// STATUS: MATCH
// DOES: [AI] Returns the name of a threat level, from "immediate 1" to "no 3".
// NAME: gaia::Threat::GetLevelName
// FUNCTION: 0x005ce840
struct WString {
    wchar_t* p;
    WString& operator=(const wchar_t* s);
};

bool FUN_005ce840(WString& out, int id)
{
    switch (id) {
    case 0: out = L"immediate 1"; return true;
    case 1: out = L"immediate 2"; return true;
    case 2: out = L"immediate 3"; return true;
    case 3: out = L"potiential 1"; return true;
    case 4: out = L"potential 2"; return true;
    case 5: out = L"potential 3"; return true;
    case 6: out = L"tertiary 1"; return true;
    case 7: out = L"tertiary 2"; return true;
    case 8: out = L"tertiary 3"; return true;
    case 9: out = L"friend 1"; return true;
    case 10: out = L"friend 2"; return true;
    case 11: out = L"friend 3"; return true;
    case 12: out = L"no 1"; return true;
    case 13: out = L"no 2"; return true;
    case 14: out = L"no 3"; return true;
    }
    return false;
}
