// STATUS: MATCH
// FUNCTION: 00716ff0
// FLAGS: /O2 /Gy
// DOES: [Rendering] Gives the name of a drawing step by its number (0 to 24), such as "immediate", "zfill", "shadowmap" or "hud"; returns no for an unknown number.
// NAME: RenderPass_GetName
struct WString {
    wchar_t* p;
    WString& operator=(const wchar_t* s);
};
bool Enum_NameLookup716ff0(WString& out, int id)
{
    switch (id) {
    case 0: out = L"immediate"; return true;
    case 2: out = L"mainstart"; return true;
    case 3: out = L"zfill"; return true;
    case 4: out = L"zfillstencil"; return true;
    case 5: out = L"solidenv"; return true;
    case 7: out = L"vision"; return true;
    case 8: out = L"solidpeople"; return true;
    case 6: out = L"decal"; return true;
    case 9: out = L"shadow"; return true;
    case 10: out = L"unsortedobjectalpha"; return true;
    case 11: out = L"objectalpha"; return true;
    case 12: out = L"alphasorted"; return true;
    case 13: out = L"flare0"; return true;
    case 14: out = L"flare1"; return true;
    case 15: out = L"unsortedflare"; return true;
    case 16: out = L"smoke0"; return true;
    case 17: out = L"smoke1"; return true;
    case 18: out = L"mainend"; return true;
    case 19: out = L"distortion"; return true;
    case 20: out = L"bloom"; return true;
    case 21: out = L"tonemapping"; return true;
    case 22: out = L"hud"; return true;
    case 23: out = L"shadowmap"; return true;
    case 1: out = L"skin"; return true;
    case 24: out = L"postframe"; return true;
    }
    return false;
}
