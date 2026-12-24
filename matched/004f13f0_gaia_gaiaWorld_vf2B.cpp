// STATUS: MATCH
// DOES: [Objects] Tells the object manager whether an object of the world still has to be waited for.
// NAME: gaia::gaiaWorld::UpdateWaitingObject
// Tail-calls a virtual on the global object: slot 0x5c if the object's +0x78 is 1, else slot 0x58 (same argument).
struct Obj;
struct Target {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04();
    virtual void s05(); virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09();
    virtual void s0A(); virtual void s0B(); virtual void s0C(); virtual void s0D(); virtual void s0E();
    virtual void s0F(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15(); virtual void s16(Obj* p); virtual void s17(Obj* p);
};
extern Target* g_target;                               // DAT_01279074
struct Obj { char pad_0[0x78]; int f78; };
namespace gaia {
struct gaiaWorld {
    void vf2B(Obj* p);
};
}
// FUNCTION: 004f13f0
void gaia::gaiaWorld::vf2B(Obj* p) {
    if (p->f78 == 1) {
        g_target->s17(p);
    } else {
        g_target->s16(p);
    }
}
