// STATUS: MATCH
// FUNCTION: 00667200
struct PendObj {
    char* base;
    int f4;
    int f8;
    char pad_0[0xab010 - 0xc];
    unsigned char pending;
    char pad_1[3];
    int param;
    void Obj_SetPendingParam(int p);
};

void PendObj::Obj_SetPendingParam(int p) {
    f8 = *(int*)(base + 0xa844);
    param = p;
    pending = 1;
}
