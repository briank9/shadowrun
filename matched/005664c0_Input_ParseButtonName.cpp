// STATUS: MATCH
// DOES: [UI] Reads the name of a controller button inside a text, such as [left trigger], and returns the sign for it.
// NAME: Elemental::TextPrimitive::ParseButtonName
extern "C" __declspec(dllimport) int __cdecl wcsncmp(const wchar_t*, const wchar_t*, unsigned int);

wchar_t* Text_UnmappedLabel(void* ctx, const wchar_t* p, unsigned short* out, int max);   // 0x76c420

struct InputParser {
    char pad_0[0x14c];
    unsigned short code;     // +0x14c
    unsigned short code2;    // +0x14e
    char pad_150[0x24c - 0x150];
    void* ctx;               // +0x24c
    const wchar_t* ParseButtonName(const wchar_t* p, unsigned short** out);
};

// FUNCTION: 005664c0
const wchar_t* InputParser::ParseButtonName(const wchar_t* p, unsigned short** out)
{
    unsigned short* c = &code;
    *out = c;
    *c = 0;
    code2 = 0;
    switch (*p) {
    case L'a':
        if (p[1] == L']') { *c = 1; return p + 1; }
        break;
    case L'b':
        if (p[1] == L']') { *c = 2; return p + 1; }
        if (wcsncmp(p, L"back", 4) == 0) { *c = 0x13; return p + 4; }
        break;
    case L'x':
        if (p[1] == L']') { *c = 3; return p + 1; }
        break;
    case L'n':
        if (p[1] == L']') { *c = 10; return p + 1; }
        break;
    case L'y':
        if (p[1] == L']') { *c = 4; return p + 1; }
        break;
    case L'l':
        if (wcsncmp(p, L"left trigger", 12) == 0) { *c = 5; return p + 12; }
        if (wcsncmp(p, L"left button", 11) == 0) { *c = 6; return p + 11; }
        if (wcsncmp(p, L"left stick click", 16) == 0) { *c = 8; return p + 16; }
        if (wcsncmp(p, L"left stick", 10) == 0) { *c = 7; return p + 10; }
        break;
    case L'r':
        if (wcsncmp(p, L"right trigger", 13) == 0) { *c = 9; return p + 13; }
        if (wcsncmp(p, L"right button", 12) == 0) { *c = 0xb; return p + 12; }
        if (wcsncmp(p, L"right stick click", 17) == 0) { *c = 0xd; return p + 17; }
        if (wcsncmp(p, L"right stick", 11) == 0) { *c = 0xc; return p + 11; }
        break;
    case L'd':
        if (wcsncmp(p, L"dpad up", 7) == 0) { *c = 0xe; return p + 7; }
        if (wcsncmp(p, L"dpad down", 9) == 0) { *c = 0xf; return p + 9; }
        if (wcsncmp(p, L"dpad left", 9) == 0) { *c = 0x10; return p + 9; }
        if (wcsncmp(p, L"dpad right", 10) == 0) { *c = 0x11; return p + 10; }
        break;
    case L's':
        if (wcsncmp(p, L"start", 5) == 0) { *c = 0x12; return p + 5; }
        if (wcsncmp(p, L"speaker", 7) == 0) { *c = 0x18; return p + 7; }
        break;
    case L'f':
        if (wcsncmp(p, L"flag", 4) == 0) { *c = 0x14; return p + 4; }
        break;
    }
    return Text_UnmappedLabel(ctx, p, *out, 0x7f);
}
