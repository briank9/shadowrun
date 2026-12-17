// STATUS: MATCH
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
