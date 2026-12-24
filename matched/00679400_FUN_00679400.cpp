// STATUS: MATCH
// NAME: Input_MapScanExtended
// DOES: [Input] Returns the second value of the keyboard map for a scan code and the current keyboard kind, or the given default when there is none.
// NOTE: same helpers as the matched 00679440, where this function is inlined.
// FLAGS: /O2 /Gy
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
// FUNCTION: 00679400
int __cdecl Input_MapScanExtended(unsigned sc, int def)
{
    int r = def;
    if (sc > 0xff)
        return r;
    int k = GetKind();
    switch (k) {
    case 0: case 1: case 2: case 3:
        r = g_keyMap[sc][k].ext;
    }
    return r;
}
