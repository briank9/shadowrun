// STATUS: MATCH 100.0% (86/86b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00ad3230
// FLAGS: /O2 /Gy
// DOES: [Physics] Constraint atom that changes the mass: scales the inverse mass and inertia of both bodies before the constraint is worked out.
// NAME: hkMassChangerModifier_applyAtStart
struct Mat_ad3230 {
    char pad[0x30];
    float m_30;
    void scaleAll(float s);
};
struct Obj_ad3230 {
    char pad[0x10];
    Mat_ad3230 m_mat;
};
struct Havok_ad3230 {
    char pad[0x20];
    float m_a;
    float m_b;
    void fn(int p1, Obj_ad3230* o1, int p3, Obj_ad3230* o2, int p5);
};
void Havok_ad3230::fn(int p1, Obj_ad3230* o1, int p3, Obj_ad3230* o2, int p5) {
    float sa = m_a;
    float sb = m_b;
    o1->m_mat.m_30 *= sa;
    o1->m_mat.scaleAll(sa);
    o2->m_mat.m_30 *= sb;
    o2->m_mat.scaleAll(sb);
}
