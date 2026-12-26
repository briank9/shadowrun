// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates a source whose sound is made by a plug-in, with the parameters and the memory that the plug-in needs.
// NAME: Wwise::SourcePlugin_ctor

inline void* __cdecl operator new(unsigned int, void* p) { return p; }

namespace AK {
namespace MemoryMgr {
int __cdecl Free(int pool, void* ptr);
}
}

void* __cdecl Alloc_9c7590(unsigned int size, int pool);
void __cdecl Log_98e790(int code);
int __cdecl Fn_9cb6e0(void* mgr, int id, struct StreamObj9d7** out);
void __cdecl Fn_9ced80(int id);

struct SliceDesc9d7 {
    int id;
    int rest[4];
};

struct Fmt9d7 {
    int rate;
    int flags;
};

struct Base9d7 {
    char pad0[8];
    struct Owner9d7* m_0c; // +0xc
    virtual void vf00();
    Base9d7(int a1);
};

struct Owner9d7 {
    char pad0[0xc4];
    int c4;
    int c8;
    void GetId(SliceDesc9d7* out);
    void Fn_9bbbe0(Fmt9d7* p);
};

struct StreamObj9d7 {
    virtual void vf00(void* mgr);
    virtual int vf04();
    virtual void vf08();
    virtual int vf0c(void* mgr, struct Helper9d7* h, int c8, Fmt9d7* fmt);
};

struct HelperIf9d7 {
    virtual void Release(int f);
};

struct Helper9d7 {
    int pad0;
    HelperIf9d7 sub;
    Helper9d7(int a1, int g);
};

struct Item9d7 {
    int pad0[6];
    int ref; // +0x18
};

struct ListNode9d7 {
    ListNode9d7* next;
    int pad4;
    int id;
    int padc;
    Item9d7 item; // +0x10
};

extern char g_mgr_110c810[];
extern int g_pool_1106f94;
extern int g_val_195b44c;
extern ListNode9d7* g_list_1106ddc;

static inline Item9d7* FindItem9d7(int id) {
    for (ListNode9d7* n = g_list_1106ddc; n; n = n->next) {
        if (n->id == id) return &n->item;
    }
    return 0;
}

struct StreamSource9d7 : Base9d7 {
    int m_10;           // +0x10
    StreamObj9d7* m_14; // +0x14
    int m_18;           // +0x18
    Helper9d7* m_1c;    // +0x1c
    Fmt9d7 m_fmt;       // +0x20
    int m_28;           // +0x28

    virtual void vf00();
    StreamSource9d7(int a1);
};

template<class T> inline T Tn(T x){ return x ? x : x; }
extern "C" void _ReadWriteBarrier(void);
#pragma intrinsic(_ReadWriteBarrier)
// FUNCTION: 009d7460
StreamSource9d7::StreamSource9d7(int a1) : Base9d7(a1) {
    m_18 = 0;
    m_14 = 0;
    m_1c = 0;
    if (m_0c) {
        StreamObj9d7* obj = 0;
        SliceDesc9d7 desc;
        m_0c->GetId(&desc);
        m_28 = desc.id;
        int res = Fn_9cb6e0(g_mgr_110c810, desc.id, &obj);
        if (res == 1) {
            m_14 = obj;
            Fn_9ced80(m_28);
            int c4 = m_0c->c4;
            int c8 = m_0c->c8;
            if (Tn(m_14) && c4 != -1) {
                void* mem = Alloc_9c7590(0x10, g_pool_1106f94);
                m_1c = mem ? new (mem) Helper9d7(a1, g_val_195b44c) : 0;
                if (m_1c) {
                    Fmt9d7* f = &m_fmt;
                    f->rate = 0xbb80;
                    f->flags = 0x21201;
                    res = m_14->vf0c(g_mgr_110c810, m_1c, c8, f);
                    if (res == 1) {
                        res = m_14->vf04();
                        if (res == 1) {
                            m_0c->Fn_9bbbe0(f);
                        }
                    }
                } else {
                    res = 0x34;
                }
            }
        }
        if (!m_14 || res != 1) {
            Log_98e790(0x3ee);
        }
        if (res == 1 && m_14) {
            return;
        }
    }
    if (m_14) {
        m_14->vf00(g_mgr_110c810);
        if (m_1c) {
            m_1c->sub.Release(1);
            AK::MemoryMgr::Free(g_pool_1106f94, m_1c);
            m_1c = 0;
        }
        int id = m_28;
        Item9d7* it = FindItem9d7(id);
        if (it) it->ref--;
    }
    m_14 = 0;
}
