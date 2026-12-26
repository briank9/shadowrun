// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Clears +0x00, +0x04, +0x08, +0x10 and +0x0c of the object and returns the object; used by Wwise_Ctor_ZeroFieldsAndRecord and 4 more functions.
struct S {
    int f_0;
    unsigned short f_4;
    unsigned short pad_6;
    int f_8;
    int f_c;
    int f_10;
    S* Ctor_ZeroRecordB();
};
// FUNCTION: 009cf4d0
S* S::Ctor_ZeroRecordB() { f_0 = 0; f_4 = 0; f_8 = 0; f_10 = 0; f_c = 0; return this; }
