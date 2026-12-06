// STATUS: 69.4% this copy (mov eax,ecx) and vtable fn-pointer register differ from original; global load and call args are right
struct Obj {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void Notify(void* p, unsigned int v);
};
extern Obj* g_adeptObj;
struct Player {
    char pad_0[0x128];
    unsigned int field_128;
    void vf23(unsigned int* p);
};
// FUNCTION: 0050e980
void Player::vf23(unsigned int* p) {
    unsigned int v = *p;
    Obj* o = g_adeptObj;
    if (v != field_128) {
        o->Notify(this, v);
    }
}
