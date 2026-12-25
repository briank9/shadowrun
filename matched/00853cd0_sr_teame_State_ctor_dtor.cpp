// STATUS: MATCH
// DOES: [Core] Constructor: runs the base constructor, sets the vtable, clears the value at offset 0x40 and returns the object.
struct PSBase {
    PSBase(int);
    virtual ~PSBase() {}
    char pad_04[0x3c];
};
struct PSLayer : PSBase {
    PSLayer(int a);
    virtual ~PSLayer() {}
    void* f40;
};

// FUNCTION: 00853cd0
PSLayer::PSLayer(int a) : PSBase(a) {
    f40 = 0;
}
