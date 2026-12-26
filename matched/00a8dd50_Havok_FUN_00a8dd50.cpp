// STATUS: MATCH
// DOES: [Physics] Stores the argument at +0x10 of the object, stores the value at +0x08 of the argument at +0x0c and returns the object.
// NAME: Havok_Obj_Init_00a8dd50
struct HvkNode3 {
    int pad0;
    int pad1;
    void* m8;
    void* mc;
    void* m10;
    HvkNode3* Set(HvkNode3* p);
};

// FUNCTION: 00a8dd50
HvkNode3* HvkNode3::Set(HvkNode3* p) { m10 = p; mc = p->m8; return this; }
