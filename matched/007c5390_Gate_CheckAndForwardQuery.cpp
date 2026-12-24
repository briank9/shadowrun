// STATUS: MATCH
// FUNCTION: 0x007c5390
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Input] Gives a mouse movement to the HUD; tells whether the HUD used it.
// NAME: sr::humanPlayer::MouseToHud

struct HandleEntry {
    void* obj;
    unsigned int tag;
};

extern HandleEntry g_HandleTable[];

struct GlobalA {
    char pad[0x650];
    unsigned char flag;
};

struct GlobalBSub {
    char pad[0x24];
    unsigned char flag;
};

struct GlobalB {
    char pad[0x68];
    GlobalBSub* sub;
};

extern GlobalA* g_a;
extern GlobalB* g_b;

struct Other {
    bool __thiscall List_AnyTrueVirtual48(float a, float b, bool c);
};

struct Handle {
    unsigned int h;
    __forceinline Other* Resolve() const {
        unsigned int idx = h & 0xffff;
        volatile HandleEntry* q = &g_HandleTable[idx];
        void* o = q->obj;
        unsigned int t = q->tag;
        unsigned int hh = h;
        volatile HandleEntry e;
        e.obj = o;
        e.tag = t;
        unsigned __int64 a = e.tag;
        unsigned __int64 b = hh;
        if (a == b)
            return (Other*)e.obj;
        return 0;
    }
};

struct Target {
    char pad[0x690];
    Handle handle;
    bool Forward(float a, float b, bool c);
};

bool Target::Forward(float a, float b, bool c) {
    GlobalBSub* s;
    if (g_a->flag != 0 && c && (g_b == 0 || (s = g_b->sub) == 0 || s->flag != 0)) {
        return true;
    }
    Other* p = handle.Resolve();
    if (p != 0) {
        return p->List_AnyTrueVirtual48(a, b, c);
    }
    return false;
}
