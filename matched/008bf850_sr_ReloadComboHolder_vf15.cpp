// STATUS: MATCH
// DOES: [Animation] Passes a call on to all parts of a reload that is played in steps (slot 15).
// NAME: sr::ReloadComboHolder::ForwardSlot15
struct ComboObj {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
    virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14();
    virtual void Run();
};

struct ComboChild {
    char pad_0[0x14];
    ComboObj* obj;
};

namespace sr {
struct ReloadComboHolder {
    char pad_0[8];
    void* slots[3];
    int child_count;
    void vf15();
};
}

// FUNCTION: 008bf850
void sr::ReloadComboHolder::vf15()
{
    int i = 0;
    if (child_count > 0) {
        void** pp = slots;
        do {
            ((ComboChild*)*pp)->obj->Run();
            i = i + 1;
            pp = pp + 1;
        } while (i < child_count);
    }
}
