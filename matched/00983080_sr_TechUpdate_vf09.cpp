// STATUS: MATCH
// DOES: [Network] Takes over from the network which tech items of a character are switched on.
namespace sr {
struct Tech {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17(); virtual void f18(); virtual void f19();
    virtual void f20(); virtual void f21(); virtual void f22(); virtual void f23();
    virtual void f24(); virtual void f25(); virtual void f26(); virtual void f27();
    virtual void f28(); virtual void f29(); virtual void f30(); virtual void f31();
    virtual void f32(); virtual void f33(); virtual void f34(); virtual void f35();
    virtual void f36(); virtual void f37(); virtual void f38(); virtual void f39();
    virtual void f40(); virtual void f41(); virtual void f42(); virtual void f43();
    virtual void f44();
    virtual void set(int, bool);
};
struct Owner { Tech* find(int); };
struct Row { char pad[0x64]; int index; };
struct TechUpdate {
    char data[0x278];
    unsigned char levels[10];
    bool enabled[10][10];
    Owner* getOwner();
    void vf09(Row*);
};

// FUNCTION: 00983080
void TechUpdate::vf09(Row* row) {
    Owner* owner = getOwner();
    int j = 0;
    for (int i = 0; i < 10; ++i) {
        if (enabled[row->index][i]) {
            Tech* tech = owner->find(i + 10);
            if (tech)
                tech->set(levels[j++], false);
        }
    }
}
}
