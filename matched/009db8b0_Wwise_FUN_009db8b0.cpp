// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Copies 16 bytes from +0xa8 of the object to the argument and stores the byte at +0x8c at +0x10 of the argument; virtual function 02 in the vtable 00f6595c and 1 more class.
// NAME: Wwise_Obj_Copy_009db8b0
struct Out {
    int a, b, c, d;
    unsigned char e;
};
struct Obj {
    char pad0[0x8c];
    unsigned char e;
    char pad1[0x1b];
    int a, b, c, d;
    void GetOut(Out* out);
};
// FUNCTION: 009db8b0
void Obj::GetOut(Out* out) {
    out->a = a;
    out->b = b;
    out->c = c;
    out->d = d;
    out->e = e;
}
