// STATUS: MATCH
// DOES: [Network] Hands a melee hit over to the object manager, which passes it on.
// NAME: sr::OrderFormMeleeDamage::Send
struct Target13 {
    virtual void m0();
    virtual void m1();
    virtual void m2();
    virtual void m3();
    virtual void m4();
    virtual void m5();
    virtual void m6();
    virtual void m7();
    virtual void m8();
    virtual void m9();
    virtual void m10();
    virtual void m11();
    virtual void m12();
    virtual void m13(void* arg);
};
extern Target13* g_01279074;
struct OrderFormMeleeDamage {
    void vf02();
};
// FUNCTION: 007a97e0
void OrderFormMeleeDamage::vf02()
{
    Target13* t = g_01279074;
    t->m13(this);
}
