// STATUS: MATCH
// DOES: [Combat] Keeps the strike of a character controlled elsewhere up to date: starts it when the network says so and it does not run yet.
// NAME: sr::Biped::SyncStrike
struct Handle {
    int Resolve();
    int h;
};

#define V4(n) virtual void v##n##a(); virtual void v##n##b(); virtual void v##n##c(); virtual void v##n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Obj {
    V16(0) V16(1) V16(2) V16(3) V16(4) V16(5) V16(6) V16(7) V16(8)  // 144 slots
    virtual void v144(); virtual void v145();
    virtual void Refresh();          // 0x248
    virtual void v147(); virtual void v148(); virtual void v149(); virtual void v150(); virtual void v151();
    virtual void SetTarget(int t);   // 0x260

    bool CheckCondition(int a, int b, int c, int d);
    void ApplyIfNotVisible(int a, int b, int c, bool onFalse, bool onTrue);

    int pad_4[6];
    Handle handle;      // 0x1c
    char pad_20[0x614 - 0x20];
    bool flag614;
    char pad_615;
    bool flag616;
};

// FUNCTION: 0093f8c0
void Obj::ApplyIfNotVisible(int a, int b, int c, bool onFalse, bool onTrue)
{
    if (CheckCondition(a, b, c, 0)) {
        if (onTrue) {
            int h = handle.Resolve();
            SetTarget(h);
            Refresh();
            flag614 = true;
            flag616 = true;
        }
    } else if (onFalse) {
        int h = handle.Resolve();
        SetTarget(h);
        Refresh();
    }
}
