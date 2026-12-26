// STATUS: MATCH
// DOES: [Rendering] Gives a block back to the device manager and corrects the counters of blocks and bytes.
// NAME: DeviceBlock_Release
struct Mgr {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8();
    virtual void s9();
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void s13();
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void s18();
    virtual void Release(int v);
};
extern Mgr* g_mgr;
extern int g_counter1;
extern int g_counter2;
struct Node {
    int first;
    int count;
    void DetachAndUpdateCounters();
};

// FUNCTION: 00bccd60
void Node::DetachAndUpdateCounters() {
    g_mgr->Release(first);
    g_counter1 = g_counter1 - 1;
    g_counter2 = g_counter2 - count;
}
