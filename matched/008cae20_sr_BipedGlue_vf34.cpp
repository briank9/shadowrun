// FUNCTION: 0x008cae20
// STATUS: PARTIAL

struct ObjA;
struct ObjB;

struct HandleEntry {
    void* ptr;
    unsigned int check;
};

extern HandleEntry g_HandleTable[];

static __forceinline void* lookupHandle(unsigned int h) {
    volatile HandleEntry e = g_HandleTable[h & 0xffff];
    if ((unsigned long long)e.check == (unsigned long long)h) {
        return e.ptr;
    }
    return 0;
}

struct ObjA {
    char pad0[0x1c];
    unsigned int m_1c;
};

extern "C" void __cdecl fn_943850(void* obj, void* param);

struct BipedGlue {
    char pad0[0x14];
    unsigned int m_14;

    void __thiscall vf34(void* param);
};

void __thiscall BipedGlue::vf34(void* param) {
    ObjA* a = (ObjA*)lookupHandle(m_14);
    void* b = lookupHandle(a->m_1c);
    fn_943850(b, param);
}
