// COMPILER: 1310
// FLAGS: /O2 /Gy
// FUNCTION: 0x009c1590
// STATUS: MATCH
// DOES: [Audio] If the value at +0x00 of the object is zero, returns -1; otherwise returns the value at +0x0c of the object at +0x00; used by Audio_CollectVoiceStates and 7 more functions.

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
