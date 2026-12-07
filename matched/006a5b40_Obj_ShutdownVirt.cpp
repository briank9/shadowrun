// STATUS: MATCH
struct HandleList {
    void NotifyAll();                                   // 0x006c2bc0
};
struct Obj_Virt {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03(); virtual void s04();
    virtual void s05(); virtual void s06(); virtual void s07(); virtual void s08(); virtual void s09();
    virtual void s0A(); virtual void s0B(); virtual void s0C(); virtual void s0D(); virtual void s0E();
    virtual void s0F(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14();
    virtual void vf21();                                // slot 0x54
    virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26();
    virtual void s27(); virtual void s28(); virtual void s29(); virtual void s2A(); virtual void s2B();
    virtual void s2C(); virtual void s2D(); virtual void s2E(); virtual void s2F(); virtual void s30();
    virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s3A();
    virtual void s3B(); virtual void s3C(); virtual void s3D(); virtual void s3E(); virtual void s3F();
    virtual void s40(); virtual void s41(); virtual void s42();
    virtual void vf55(int a, int b);                    // slot 0xdc
    HandleList* LookupIfAncestor();                     // 0x006a5a70
    void ShutdownVirt();
};
// FUNCTION: 0x006a5b40
void Obj_Virt::ShutdownVirt() {
    vf55(4, 0);
    HandleList* h = LookupIfAncestor();
    if (h != 0) {
        h->NotifyAll();
    }
    vf21();
}
