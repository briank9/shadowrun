// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Sets up an object of the class hkFlagCdBodyPairCollector: sets the vtable 00fce6cc (hkFlagCdBodyPairCollector), clears +0x04 and returns the object.
// NAME: hkFlagCdBodyPairCollector_ctor
// The zero is stored twice (base ctor + derived body); cl keeps the shared constant in cl (xor cl,cl) and drops the dead store.
struct Base {
    bool b4;
    Base() : b4(false) {}
};
struct S : Base {
    virtual void vf();
    S();
};
// FUNCTION: 00a86500
S::S() { b4 = false; }
