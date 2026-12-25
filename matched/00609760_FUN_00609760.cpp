// STATUS: MATCH
// DOES: [Physics] Returns the name of the collision quality of a body as text; always returns true.
struct WString {
    wchar_t* p;
    WString& operator=(const wchar_t*);  // 0x467860
};

// FUNCTION: 00609760
bool FUN_00609760(WString& out, unsigned id)
{
    switch (id) {
    case 0: case 1: out = L"fixedBodyQuality"; return true;
    case 2: out = L"keyframedBodyQuality"; return true;
    case 3: out = L"debrisQuality"; return true;
    case 4: out = L"movingQuality"; return true;
    case 5: out = L"criticalQuality"; return true;
    case 6: out = L"bulletQuality"; return true;
    case 7: out = L"userQuality"; return true;
    }
    return true;
}
