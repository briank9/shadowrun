// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Sets the largest number of characters of an edit field and cuts a longer text.
// NAME: XuiEdit_SetTextLimit
// FUNCTION: 00b94616
void Anim_UpdateElementTiming(void);
struct Obj {
    char pad_0[0x5c];
    unsigned short* f5c;
    char pad_60[0x0c];
    int f6c;
    char pad_70[4];
    int f74;
    char pad_78[0x14];
    unsigned f8c;
    unsigned f90;
    void SetCursorAndClearEntry(unsigned p);
};
void Obj::SetCursorAndClearEntry(unsigned p) {
    f90 = p;
    if (p < f8c) {
        f5c[p] = 0;
    }
    unsigned u = f90;
    if (u < (unsigned)(f6c + f74)) {
        f6c = u - f74;
    }
    Anim_UpdateElementTiming();
}
