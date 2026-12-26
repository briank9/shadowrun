// FUNCTION: 0x00a90410
// STATUS: MATCH (100.0%)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHsc /MT
// DOES: [Physics] Reports the memory used by the check tables of the dispatcher to a statistics collector.
// NAME: hkCollisionDispatcher_calcStatistics

struct Serializer {
    virtual void vf00();
    virtual void vf04(int a, int b, void* self);
    virtual void vf08(const char* name, int a, void* ptr, int size, int z);
    virtual void vf0c();
    virtual void vf10();
    virtual void vf14();
    virtual void vf18();
};

struct hkCollisionDispatcher {
    char pad0[0x1cf0];
    void* p0;
    void* p1;
    void* p2;
    void* p3;

    void __thiscall vf01(Serializer* s);
};

void __thiscall hkCollisionDispatcher::vf01(Serializer* s) {
    s->vf04(0, 2, this);
    if (p0 != 0) {
        s->vf08("DebugTable", 4, p0, 0xc00, 0);
        s->vf08("DebugTable", 4, p1, 0xc00, 0);
        s->vf08("DebugTable", 4, p2, 0xc00, 0);
        s->vf08("DebugTable", 4, p3, 0xc00, 0);
    }
    s->vf18();
}
