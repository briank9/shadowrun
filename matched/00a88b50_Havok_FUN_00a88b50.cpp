// STATUS: MATCH
// DOES: [Physics] Stores the value at +0x04 of the object at +0x0c of the object at +0x04 and stores the argument at +0x00.
// NAME: Havok_Obj_StoreValues_00a88b50
struct HvkLink2 {
    void* m0;
    void* m4;
    int pad8;
    HvkLink2* mc;
    void Set(void* p);
};

// FUNCTION: 00a88b50
void HvkLink2::Set(void* p) { m4 = mc->m4; m0 = p; }
