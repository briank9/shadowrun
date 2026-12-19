// FUNCTION: 0x004f16b0
// STATUS: PARTIAL
// FLAGS: /O2 /EHsc

struct Archive {
    virtual void pad0();
    virtual void pad1();
    virtual void pad2();
    virtual void pad3();
    virtual void pad4();
    virtual void pad5();
    virtual void read(void* dst, int size);
};

struct LoadCtx {
    char pad[0x0c];
    int version;
};

struct Stream {
    char pad[0x38];
    Stream(void* data, int a, int b);
    ~Stream();
};

struct SerialObj {
    char pad[4];
    unsigned int val;
};

struct PolyTarget {
    virtual void dummy0();
    void addItem(void* item);
};

extern void* g_classTableA;
extern void* g_classTableB;
extern void* g_classTableC;

struct IndexFinder {
    void* FindIndexBinary(void* a, void* b, LoadCtx* ctx);
};
struct IdTableLookup {
    PolyTarget* GetIdTable();
};
extern SerialObj* __cdecl SerialCreate(Stream* s, LoadCtx* ctx, int ver, void* cls);
extern void* __cdecl ReadPolyObj(Archive* ar, LoadCtx* ctx, int a, int b, void* cls);

struct HandleObj {
    char pad[0x68];
    char res68[8];
    char res70[8];
};

class AdeptEntity {
public:
    char pad0[0x1c];
    char m_handle[4];
    char pad1[0x78];
    unsigned int m_v98;
    unsigned int m_v9c;

    void Load(Archive* ar, void* b);
    HandleObj* getHandle();
    void func(Archive* ar, void* b, LoadCtx* ctx);
};

void AdeptEntity::func(Archive* ar, void* b, LoadCtx* ctx) {
    char tmp[0x38];
    void* entry = ((IndexFinder*)tmp)->FindIndexBinary(b, g_classTableA, ctx);
    Load(ar, entry);
    if (ctx->version < 1) {
        HandleObj* h = getHandle();
        Stream s1(h->res68, 1, 1);
        SerialObj* o1 = SerialCreate(&s1, ctx, 4, g_classTableB);
        m_v9c = o1 ? o1->val : 0;

        Stream s2(h->res70, 1, 1);
        SerialObj* o2 = SerialCreate(&s2, ctx, 4, g_classTableB);
        m_v98 = o2 ? o2->val : 0;

        int count;
        ar->read(&count, 4);
        PolyTarget* tgt = ((IdTableLookup*)&count)->GetIdTable();
        for (int i = 0; i < count; ++i) {
            void* item = ReadPolyObj(ar, ctx, 0, 0, g_classTableC);
            (*(void (__thiscall **)(PolyTarget*, void*))(*(char**)tgt + 0x8c))(tgt, item);
        }
    }
}
