// COMPILER: 1310
// FLAGS: /O2 /Gy
// STATUS: MATCH
// DOES: [Audio] Clears +0x00, +0x04, +0x08, +0x0c, +0x10, +0x14, +0x18, +0x1c, +0x25 and +0x28 of the object and returns the object; used by Wwise::BankMgr_ctor.
struct S {
    int f_0, f_4, f_8, f_c, f_10, f_14, f_18, f_1c;
    char pad[5];
    unsigned char f_25;
    char pad2[2];
    int f_28;
    S* Obj_ZeroInit11();
};
// FUNCTION: 00992c10
S* S::Obj_ZeroInit11() { f_0 = 0; f_4 = 0; f_8 = 0; f_c = 0; f_10 = 0; f_14 = 0; f_18 = 0; f_1c = 0; f_25 = 0; f_28 = 0; return this; }
