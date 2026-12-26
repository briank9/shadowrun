// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Checks its arguments and hands out whether a font has a character.
// NAME: FontSurface_HasGlyph
int __stdcall Table_LookupBoolResult(int a, int b, int c);

// FUNCTION: 00bb3182
int __stdcall Wrap_LookupBoolChecked(int param_1, unsigned short param_2, int param_3, int param_4) {
    if (param_3 == 0 || param_1 == 0 || param_4 == 0) {
        return 0x80000006;
    }
    return Table_LookupBoolResult(param_3, param_2, param_4);
}
