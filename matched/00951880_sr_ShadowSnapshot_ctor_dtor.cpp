// STATUS: MATCH
// NAME: sr::ShadowSnapshot::ShadowSnapshot
// DOES: [Lights] Creates the store for drawing shadows, where only one kind of drawing step has its own function.
typedef void (*Handler)();
extern void DefaultHandler();
extern void SnapshotHandler();
struct Base {
    virtual void v0();
    char pad[0x2E4];
    Handler* handlers;
    Base(int, int, int, int, int, int);
};
struct ShadowSnapshot : Base {
    virtual void v0();
    ShadowSnapshot(int, int, int, int, int);
};

// FUNCTION: 00951880
ShadowSnapshot::ShadowSnapshot(int a, int b, int c, int d, int e)
    : Base(a, b, c, d, e, 0) {
    for (int i = 0; i <= 24; ++i)
        handlers[i] = DefaultHandler;
    handlers[23] = SnapshotHandler;
}
