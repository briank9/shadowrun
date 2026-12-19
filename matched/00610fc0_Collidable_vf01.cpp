// STATUS: 19.3% Stream EH frame + lookup/resolve; member offsets/flags differ
// FUNCTION: 00610fc0
// FLAGS: /O2 /Gy /EHsc
struct Stream {
    char pad[0x38];
    Stream(const void* id, int a, int b);
    ~Stream();
};

struct Info {
    char pad0[0x68];
    int m_68;
    int m_6c;
    char pad70[0x10];
    char m_80;
};

struct Mgr {
    virtual void vf00();
    virtual void vf01(void* obj, int a, int b, int c, int d);
};

extern "C" int g_id0;
extern "C" int g_id1;
extern "C" void* g_cls1;
extern "C" void* g_cls2;
extern "C" Mgr* g_mgr;

struct Collidable {
    virtual void vf00();
    virtual void vf01(void* p2, void* p3, void* p4);
    char pad4[0x18];
    int m_1c;
    char pad20[0x8];
    unsigned int m_28;
    char pad2c[0x34];
    int m_60;

    int findIdx(void* p3, void* cls);
    void loadEntity(void* p2, int idx, void* p4);
    Info* lookupInfo();
    void* resolveObj();
    void* createObj(Stream* s, void* p4, int a, void* cls);
    virtual void setObj(void* o);
};

void Collidable::vf01(void* p2, void* p3, void* p4) {
    int idx = findIdx(p3, g_cls1);
    loadEntity(p2, idx, p4);
    if (*(int*)((char*)p4 + 0xc) < 1) {
        Info* info = lookupInfo();
        if (((m_28 >> 0x13) & 1) == 0 && info->m_80 != 0) {
            void* o = resolveObj();
            if (o) {
                g_mgr->vf01(o, 0, 0, 0, 1);
            }
        }
        if (info->m_68 != g_id0 || info->m_6c != g_id1) {
            Stream s(&info->m_68, 1, 1);
            void* obj = createObj(&s, p4, 4, g_cls2);
            setObj(obj);
        }
    }
}
