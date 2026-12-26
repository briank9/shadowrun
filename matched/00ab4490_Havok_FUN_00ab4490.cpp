// STATUS: MATCH
// thiscall: a2 = flag; b2 = !flag; if (p) { q = p->sub->p1c; if (q) zero q[0..3] (x87) }
// FLAGS: /O2 /Gy
// DOES: [Physics] Switches the motor of a sliding constraint on (and its friction off) or the other way round, and clears the stored solver results.
// NAME: hkPrismaticConstraintData_setMotorActive
struct Vec4f { float v[4]; };
struct Sub { char pad_0[0x1c]; Vec4f* p1c; };
struct Obj { char pad_0[0x28]; Sub* sub; };
struct T {
    char pad_0[0xa2];
    unsigned char a2;
    char pad_a3[0xf];
    unsigned char b2;
    void F(Obj* p, bool flag);
};
// FUNCTION: 00ab4490
void T::F(Obj* p, bool flag) {
    a2 = flag;
    b2 = flag == false;
    if (p != 0) {
        Sub* s = p->sub;
        Vec4f* q = s->p1c;
        if (q != 0) {
            float* v = q->v;
            v[3] = v[2] = v[1] = v[0] = 0.0f;
        }
    }
}
