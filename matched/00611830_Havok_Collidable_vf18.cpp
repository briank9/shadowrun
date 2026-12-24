// STATUS: MATCH
// DOES: [Physics] Probably: tells whether an object can be moved by the physics or its type is marked for it.
// NAME: Havok::Collidable::IsMovable
// FUNCTION: 00611830
struct Data_611830 {
    char pad[0x81];
    bool m_81;
};
struct Member_611830 {
    Data_611830* GetData();
};
struct Obj_611830 {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf0a(); virtual void vf0b();
    virtual void vf0c(); virtual void vf0d(); virtual void vf0e(); virtual void vf0f();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13();
    virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual bool vf18();
    virtual void vf19(); virtual void vf1a(); virtual void vf1b(); virtual void vf1c();
    virtual void vf1d(); virtual void vf1e(); virtual void vf1f(); virtual void vf20();
    virtual void vf21(); virtual void vf22(); virtual void vf23(); virtual void vf24();
    virtual void vf25(); virtual void vf26(); virtual void vf27(); virtual void vf28();
    virtual void vf29(); virtual void vf2a(); virtual void vf2b(); virtual void vf2c();
    virtual void vf2d(); virtual void vf2e(); virtual void vf2f(); virtual void vf30();
    virtual void vf31(); virtual void vf32(); virtual void vf33(); virtual void vf34();
    virtual void vf35(); virtual void vf36(); virtual void vf37(); virtual void vf38();
    virtual void vf39(); virtual void vf3a(); virtual void vf3b(); virtual void vf3c();
    virtual void vf3d(); virtual void vf3e(); virtual void vf3f(); virtual void vf40();
    virtual void vf41(); virtual void vf42(); virtual void vf43(); virtual void vf44();
    virtual void vf45(); virtual void vf46(); virtual void vf47(); virtual void vf48();
    virtual void vf49(); virtual void vf4a(); virtual void vf4b(); virtual void vf4c();
    virtual void vf4d();
    virtual bool vf4e();
    int pad[6];
    Member_611830 m_1c;
};
bool Obj_611830::vf18() {
    if (vf4e()) return true;
    return m_1c.GetData()->m_81;
}
