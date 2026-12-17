// STATUS: 17.5% original keeps this in edi, &c10 in esi (lea) and the flag arg in ebx; ours swaps the esi/edi and ebx registers
// FUNCTION: 00b73e1d
int __stdcall Slot_ReplaceWithRelease(int a, float f, unsigned b);
struct Obj {
    char pad_0[8];
    float f8;
    int c;
    int c10;
    unsigned c14;
    int Obj_ValidateFlagTransition(unsigned p);
};
int Obj::Obj_ValidateFlagTransition(unsigned p) {
    int* pc = &c10;
    int r = 0;
    if (*pc == 0 || ((c14 ^ p) & 0xe) == 0) { c14 = p; return 0; }
    r = Slot_ReplaceWithRelease(c, f8, p);
    if (r >= 0) { c14 = p; return 0; }
    return r;
}
