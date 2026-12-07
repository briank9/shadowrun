// STATUS: MATCH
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
