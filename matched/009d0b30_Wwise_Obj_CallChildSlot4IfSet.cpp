// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009d0b30
// STATUS: MATCH

struct IChild {
    virtual int V0();
    virtual int V1();
};

struct Obj {
    unsigned char pad[0x94];
    IChild* child;
    int CallChild() {
        if (child) {
            return child->V1();
        }
        return 1;
    }
};

int (Obj::*g_keep)() = &Obj::CallChild;
