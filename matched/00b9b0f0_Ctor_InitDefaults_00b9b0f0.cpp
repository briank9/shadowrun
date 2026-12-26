// STATUS: MATCH
// DOES: [UI] Constructor of an undo record for deleted text.
// NAME: XuiUndoDelete_ctor
// FUNCTION: 00b9b0f0
inline void* operator new(unsigned int, void* p) throw() { return p; }

struct Base {
    int f4;
    int f8;
    Base() { f4 = 0; f8 = 3; }
};

struct Derived : Base {
    virtual void v0();
    int f0c;
    int f10;
    int f14;
    int f18;
    int f1c;
    int f20;
    int f24;
    Derived() : Base() {
        f0c = 0; f10 = 0; f14 = 0; f18 = 0; f1c = 0; f20 = 0; f24 = 0;
    }
    Derived* Ctor_InitDefaults_00b9b0f0();
};

Derived* Derived::Ctor_InitDefaults_00b9b0f0()
{
    new (this) Derived();
    return this;
}
