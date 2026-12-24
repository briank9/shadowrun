// STATUS: MATCH
// DOES: [Tech] Switches a tech off, starts its recharge time and plays its end effect.
// NAME: sr::Tech::SwitchOff
struct Target { bool Ready(); };
struct Info { char reserved[0x98]; float value; };
struct TargetRef { Target* Get(); };
struct InfoRef { Info* Get(); };

namespace sr {
struct Reflexes {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0) SLOT16(v1)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Apply(Target*);
    virtual void slot40(); virtual void slot41(); virtual void slot42(); virtual void slot43();
    virtual void slot44(); virtual void slot45(); virtual void slot46();
    virtual void Update();
    char reserved[0x18];
    InfoRef info;
    char pad1[11];
    TargetRef owner;
    char pad2[3];
    bool pending;
    char pad3[15];
    float value;
    void vf29(int);
};

// FUNCTION: 00880900
void Reflexes::vf29(int) {
    if (pending) {
        Target* target = owner.Get();
        if (target->Ready()) {
            value = info.Get()->value;
            Apply(target);
            Update();
            pending = false;
        }
    }
}
}
