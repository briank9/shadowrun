// STATUS: MATCH
// DOES: [Physics] Sets +0x06 of the object to 1, sets the vtable 00fcd258, clears +0x44 and +0x48, sets +0x4c to 80000000 and returns the object.
// NAME: Havok_Obj_ctor_00a584f0
struct ArrayBase {
    void* data;
    int size;
    int capAndFlags;
    ArrayBase() { data = 0; size = 0; capAndFlags = 0x80000000; }
};

struct Base {
    char pad_00[2];
    short flags;
    Base() { flags = 1; }
};

struct Holder : Base {
    virtual void Vf();
    char pad_08[0x3c];
    ArrayBase arr;
    Holder(int unused);
};

// FUNCTION: 00a584f0
Holder::Holder(int) {
}
