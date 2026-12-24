// STATUS: MATCH
// DOES: [Animation] Tells whether the present strike is past the point where the next one may follow.
// NAME: sr::MeleeComboHolder::IsPastStrikeEnd
struct Probe {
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
    virtual float v14();
};

struct Item {
    char pad_0[0x10];
    float threshold;
    Probe* probe;
};

struct Stack {
    char pad_0[8];
    Item* entries[8];
    int top;

    // FUNCTION: 008c0520
    bool TopValueAboveThreshold();
};

bool Stack::TopValueAboveThreshold()
{
    if (top >= 0) {
        Item* it = entries[top];
        float v = it->probe->v14();
        if (it->threshold <= v) {
            return true;
        }
    }
    return false;
}
