// STATUS: MATCH (100.0% byte-identical, 24 bytes)
// FUNCTION: 0x00a755c0
// FLAGS: /O2 /Gy
// DOES: [Physics] Sets +0x06 of the object to 1, stores the argument at +0x08 and sets the vtable 00fcdfc4 (hkIterativeLinearCastAgent).
// NAME: Havok_Obj_SetValues_00a755c0
struct BaseA7 {
    short f4;
    short f6;
    void* p8;
    __forceinline BaseA7(void* p) { f6 = 1; p8 = p; }
};
struct DerA7 : BaseA7 {
    virtual void Vf();
    DerA7(void* p);
};
// FUNCTION: 00a755c0
DerA7::DerA7(void* p) : BaseA7(p) {}
void DerA7::Vf() {}
