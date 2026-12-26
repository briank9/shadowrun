// STATUS: MATCH (unlisted batch unlisted_3655)
// DOES: [Physics] Sets +0x00 of the object to 1, stores the argument at +0x04 and returns the object.
// NAME: Havok_Obj_Init_00ad9b60
struct S {
    bool f0;
    void* f4;
    S* FUN_00ad9b60(void* x);
};

// FUNCTION: 00ad9b60
S* S::FUN_00ad9b60(void* x) { f0 = true; f4 = x; return this; }
