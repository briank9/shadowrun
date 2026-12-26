// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Notes in which frame a letter was used last.
// NAME: XuiGlyph_Touch
int __stdcall Callee_ba42d8();
extern int g_default_1988be0;

struct Obj58 {
    char pad_0[0x58];
    int field58;
    void Obj_SetDefaultField58();
};

// FUNCTION: 00ba7467
void Obj58::Obj_SetDefaultField58() {
    int r = Callee_ba42d8();
    if (r == 0) r = g_default_1988be0;
    field58 = r;
}
