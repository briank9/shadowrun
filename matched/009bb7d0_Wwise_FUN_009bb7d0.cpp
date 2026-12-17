// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009bb7d0
// STATUS: MATCH

struct Obj {
    virtual void V0(int a, int b);
    void Wrap(int a, int b, int c) {
        V0(0, 0);
    }
};

void (Obj::*g_keep)(int, int, int) = &Obj::Wrap;
