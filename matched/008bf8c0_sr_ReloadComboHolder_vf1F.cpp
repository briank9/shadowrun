// STATUS: MATCH
// DOES: [Animation] Passes a call on to all parts of a reload that is played in steps (slot 1F).
// NAME: sr::ReloadComboHolder::ForwardSlot1F
struct SubObj {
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
    virtual void v31(float a, float b);
};
struct Child {
    char pad_0[0x14];
    SubObj* sub;
};
struct ReloadComboHolder {
    char pad_0[8];
    Child* slots[3];
    int child_count;
    void vf1F(float a, float b);
};
// FUNCTION: 008bf8c0
void ReloadComboHolder::vf1F(float a, float b) {
    int i = 0;
    if (0 < child_count) {
        Child** p = slots;
        do {
            (*p)->sub->v31(a, b);
            i = i + 1;
            p = p + 1;
        } while (i < child_count);
    }
}
