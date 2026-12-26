// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Creates a constraint between two bodies from its data and adds it to the world.
// NAME: hkWorld_createAndAddConstraintInstance

typedef unsigned int DWORD;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(DWORD dwTlsIndex);
extern DWORD g_tlsIndex;

struct hkMemory {
    void* allocateChunk(int nbytes, int tag);
};

struct Arg3 {
    char m_pad00[8];
    void* m_08;
};

struct Obj {
    char m_pad00[4];
    unsigned short m_memSizeAndFlags;
    char m_pad06[0x1e];
    void* m_24;
    Obj* ctor(void* a, void* b, Arg3* c, int flag);
};

struct Factory {
    void registerObj(Obj* o);
    Obj* create(void* a, void* b, Arg3* c);
};

// FUNCTION: 00aa9d20
Obj* Factory::create(void* a, void* b, Arg3* c) {
    hkMemory* mem = (hkMemory*)TlsGetValue(g_tlsIndex);
    Obj* p = (Obj*)mem->allocateChunk(0x2c, 0x2a);
    p->m_memSizeAndFlags = 0x2c;
    Obj* o = p->ctor(a, b, c, 1);
    o->m_24 = c->m_08;
    registerObj(o);
    return o;
}
