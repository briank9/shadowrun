// STATUS: MATCH
// DOES: [Input] Returns the name of a key in the language of the keyboard.
extern "C" __declspec(dllimport) int __stdcall GetKeyNameTextW(long lParam, wchar_t* buf, int n);
int __cdecl Input_GetKeyboardKind(void);         // 0x679300

extern int g_keyboardKind;                       // 0x10ff028
struct KeyMap { int scan; int ext; };
extern KeyMap g_keyMap[256][4];                  // 0x10fd028

static __forceinline int GetKind()
{
    if (g_keyboardKind == -1)
        g_keyboardKind = Input_GetKeyboardKind();
    return g_keyboardKind;
}

static __forceinline unsigned MapScan(unsigned sc, unsigned* out)
{ unsigned r = sc; if (sc <= 0xff) { int k = GetKind(); if (k >= 0) { if (k <= 3) r = g_keyMap[sc][k].scan; else r = r; } if (out) *out = r; if (r == (unsigned)-1) return sc; return r; } return sc; }

static __forceinline int MapExt(unsigned sc, int def)
{ int r = def; if (sc <= 0xff) { int k = GetKind(); if (k >= 0) { if (k <= 3) r = g_keyMap[sc][k].ext; else r = r; } return r; } return def; }

// FUNCTION: 00679440
wchar_t* __cdecl Key_GetNameFromScancode(unsigned char scancode, wchar_t* buf, int len)
{
    unsigned sc = scancode;
    long lp;
    if (GetKind() != 99) {
        unsigned s = MapScan(sc, 0);
        int e = MapExt(sc, 0);
        lp = (e * 256 + s) << 16;
    } else {
        if (sc == 0xb7)
            lp = 0x1010000;
        else if (sc == 0x45)
            lp = 0x1450000;
        else
            lp = ((((sc >> 7) & 1) << 8) + (sc & 0x7f)) << 16;
    }
    *buf = 0;
    if (lp != 0 && GetKeyNameTextW(lp, buf, len) == 0)
        return 0;
    return buf;
}
