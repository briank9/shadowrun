// STATUS: MATCH
// DOES: [Menus] Returns whether the object behind the pointer at offset 0x10 has its pointer at offset 0x2c set and a number at offset 0x18 that is not zero.
struct Unl4744Inner { char pad_0[0x18]; unsigned m18; char pad_1c[0x10]; int m2c; };
struct Unl4744Outer { char pad_0[0x10]; Unl4744Inner* p10; int Check(); };

// FUNCTION: 0040f870
int Unl4744Outer::Check() {
    Unl4744Inner* q = p10;
    if (q->m2c != 0 && q->m18 > 0) return 1;
    return 0;
}
