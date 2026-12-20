__declspec(noinline) void* operator new(unsigned int, void* p) { return p; }
// FUNCTION: 0x00b65430
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /GS- /MT
// STATUS: 28.8%

struct RefObj {
    virtual void dtor(int del);
    short m_size;
    short m_ref;
    __declspec(noinline) void removeReference() {
        if (m_size != 0 && --m_ref == 0)
            dtor(1);
    }
};

struct Shape {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual int getType(); // +0x0c
};

struct Desc {
    char pad0[0x0c];
    Shape* m_shape;         // +0x0c
    char pad10[0x04];
    void* m_14;             // +0x14
    void* m_18;             // +0x18
    unsigned char m_1c;     // +0x1c
    char pad1d[0x03];
    const char* m_name;     // +0x20
};

struct ErrStream {
    ErrStream(void* buf, int size);
    ~ErrStream();
    ErrStream& operator<<(const char* s);
};

struct ErrMgr {
    virtual void v0(); virtual void v1();
    virtual void message(int lvl, unsigned int id, ErrStream* st, const char* file, int line);
};
extern ErrMgr* g_errMgr;

extern unsigned int g_tlsMem;
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);
struct HkMem {
    void* allocate(int bytes, int tag);
};

struct Obj2 : public RefObj {
    Obj2();
    char pad[0x08];
    int m_10;
    void CopyFrom(void* src);
    void SetA(void* a);
    void SetB(int z, void* b);
};

struct Obj7 : public RefObj {
    Obj7();
    char pad[0x08];
    int m_10;
    void CopyFrom(void* src);
    void SetA(void* a);
    void SetB(void* a);
    void SetC(void* a);
    void SetD(int z, void* b);
};

struct Wrapper : public RefObj {
    Wrapper(void* p14, void* p18, RefObj* obj, int flag);
    char pad[0x18];
    const char* m_name;     // +0x20
};

void* __cdecl MakeWrapper(Desc* desc, void* argA, void* argB) {
    Shape* sh = desc->m_shape;
    void* p14 = desc->m_14;
    void* p18 = desc->m_18;
    int t = sh->getType();
    RefObj* inner = 0;
    switch (t) {
    case 2: {
        HkMem* m = (HkMem*)TlsGetValue(g_tlsMem);
        Obj2* o = (Obj2*)m->allocate(0xe0, 0x2a);
        o->m_size = 0xe0;
        inner = o;
        o->CopyFrom((char*)sh + 0x10);
        o->SetA(argA);
        o->SetB(0, argB);
            break;
    }
    case 7: {
        HkMem* m = (HkMem*)TlsGetValue(g_tlsMem);
        Obj7* o = (Obj7*)m->allocate(0x140, 0x2a);
        o->m_size = 0x140;
        inner = o;
        o->CopyFrom((char*)sh + 0x10);
        o->SetA(argA);
        o->SetB(argA);
        o->SetC(argA);
        o->SetD(0, argB);
            break;
    }
    default: {
        char buf[512];
        {
            ErrStream es(buf, 512);
            es << "Unsupported shape " << desc->m_name << " in builder";
            g_errMgr->message(1, 0xabba1b34u, &es, "file.cpp", 0x57);
        }
        {
            ErrStream es(buf, 512);
            es << "Failed to build wrapper";
            g_errMgr->message(1, 0xabba1b34u, &es, "file.cpp", 0x58);
        }
        return 0;
    }
    }
    HkMem* m = (HkMem*)TlsGetValue(g_tlsMem);
    Wrapper* w = (Wrapper*)m->allocate(0x2c, 0x2a);
    w->m_size = 0x2c;
    new (w) Wrapper(p14, p18, inner, desc->m_1c);
    inner->removeReference();
    w->m_name = desc->m_name;
    return w;
}
