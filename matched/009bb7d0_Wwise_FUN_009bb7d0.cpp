// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009bb7d0
// STATUS: MATCH
// DOES: [Audio] Calls virtual function 00 of the object with 0 and 0; virtual function 01 in the vtable 00f64660 (playing instance).
// NAME: Wwise_CallVirtual_00_009bb7d0

struct Obj {
    virtual void V0(int a, int b);
    void Wrap(int a, int b, int c) {
        V0(0, 0);
    }
};

void (Obj::*g_keep)(int, int, int) = &Obj::Wrap;
