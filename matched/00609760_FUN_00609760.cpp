// STATUS: MATCH
struct WString {
    wchar_t* p;
    WString& operator=(const wchar_t*);  // 0x467860
};

// FUNCTION: 00609760
bool FUN_00609760(WString& out, unsigned id)
{
    switch (id) {
    case 0: case 1: out = L"s0"; return true;
    case 2: out = L"s2"; return true;
    case 3: out = L"s3"; return true;
    case 4: out = L"s4"; return true;
    case 5: out = L"s5"; return true;
    case 6: out = L"s6"; return true;
    case 7: out = L"s7"; return true;
    }
    return true;
}
