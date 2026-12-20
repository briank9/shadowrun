// FUNCTION: 00b73e1d
int __stdcall Slot_ReplaceWithRelease(int a, float f, unsigned b);
struct Obj {
    char pad_0[8];
    float f8;
    int c;
    volatile int c10;
    unsigned c14;
    int Obj_ValidateFlagTransition(unsigned p);
};
int Obj::Obj_ValidateFlagTransition(unsigned p) {
    if (c10 == 0 || ((c14 ^ p) & 0xe) == 0) {
        c14 = p;
        return 0;
    }
    int r = Slot_ReplaceWithRelease(c, f8, p);
    if (r >= 0) {
        c14 = p;
        return 0;
    }
    return r;
}
