// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c1630
// STATUS: MATCH

struct Inner {
    bool Check();
};

struct Obj {
    Inner* p;
    bool Check() {
        if (p) {
            return p->Check();
        }
        return false;
    }
};

bool (Obj::*g_keep)() = &Obj::Check;
