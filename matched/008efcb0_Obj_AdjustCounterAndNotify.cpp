// STATUS: MATCH
// DOES: [Map] Counts how many of the sectors next to a portal are active and reacts when that changes.
// NAME: sr::srPortal::OnSectorStateChanged
struct Obj {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37(unsigned value);
    char pad_4[0x10c - 4];
    int field_10c;
    char pad_110[0x20];
    int counter_130;
    void AdjustCounterAndNotify(int unused, int b);
};
// FUNCTION: 008efcb0
void Obj::AdjustCounterAndNotify(int unused, int b) {
    counter_130 += (b == 0x30) ? 1 : -1;
    unsigned v = ((counter_130 <= 0) - 1) & 0x30;
    if (field_10c != (int)v) {
        v37(v);
    }
}
