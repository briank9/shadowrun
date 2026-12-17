// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c1590
// STATUS: MATCH

struct Inner {
    unsigned char pad[0xc];
    int field;
};

struct Obj {
    Inner* p;
    int GetField() {
        if (p) {
            return p->field;
        }
        return -1;
    }
};

int (Obj::*g_keep)() = &Obj::GetField;
