// STATUS: MATCH
// FLAGS: /O1 /Gy
int __cdecl Obj_ComputeKeyBa42d8();
int __cdecl Global_GetFlagBit0();

struct ValidObj {
    char pad_0[0xc];
    int f0c;
    int f10;
    int IsValidForUse();
};

// FUNCTION: 00ba76f8
int ValidObj::IsValidForUse() {
    int r = 0;
    r++;
    int t = Obj_ComputeKeyBa42d8();
    if (f0c != 0) {
        r = 0;
    } else if (Global_GetFlagBit0() != 0) {
        if (f10 == t) {
            r = 0;
        } else {
            t = t - 1;
            if (f10 == t) {
                r = 0;
            }
        }
    }
    return r;
}
