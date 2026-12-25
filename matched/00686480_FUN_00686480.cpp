// STATUS: MATCH
// DOES: [Network] Copies a user number and the value at offset 0x50, without the text form.
struct Obj48 {
    char pad0[4];
    unsigned char b4;
    char pad5[0x43];
    int f48;
    int f4c;
    int f50;
    Obj48* CopyFrom(Obj48* a);
};
// FUNCTION: 00686480
Obj48* Obj48::CopyFrom(Obj48* a) {
    int* p = a ? (int*)((char*)a + 0x48) : 0;
    this->f48 = p[0];
    this->f4c = p[1];
    this->b4 = 0;
    this->f50 = a->f50;
    return this;
}
