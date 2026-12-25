// STATUS: MATCH
// DOES: [Network] Copies the 32-bit value at offset 0xa844 of the object behind the pointer at offset 0 to offset 8 of the object, stores the given value at offset 0xab014 of the object and sets the byte at offset 0xab010 of the object to 1.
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
