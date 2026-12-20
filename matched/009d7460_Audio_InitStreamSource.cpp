// STATUS: 50.6%
// COMPILER: 1310
// FUNCTION: 009d7460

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
    void GetId(int* out);
    void Fn_9bbbe0(int* p);
};

struct StreamObj9d7 {
    virtual void vf00(void* mgr);
    virtual int vf04();
    virtual void vf08();
    virtual int vf0c(void* mgr, struct Helper9d7* h, int c8, int* fmt);
};

struct Helper9d7 {
    int pad0;
    virtual ~Helper9d7() {}
    Helper9d7(int a1, int g);
};

struct ListNode9d7 {
    ListNode9d7* next;
    int pad4;
    int id;
    int padc;
    int pad10[6];
    int ref; // +0x28 (0x10 + 0x18)
};

extern char g_mgr_110c810[];
extern int g_pool_1106f94;
extern int g_val_195b44c;
extern ListNode9d7* g_list_1106ddc;

struct StreamSource9d7 : Base9d7 {
    int m_10;           // +0x10
    StreamObj9d7* m_14; // +0x14
    int m_18;           // +0x18
    Helper9d7* m_1c;    // +0x1c
    int m_20;           // +0x20
    int m_24;           // +0x24
    int m_28;           // +0x28

    virtual void vf00();
    StreamSource9d7(int a1);
};

StreamSource9d7::StreamSource9d7(int a1) : Base9d7(a1) {
    m_18 = 0;
    m_14 = 0;
    m_1c = 0;
    if (m_0c) {
        int id = 0;
        StreamObj9d7* local14 = 0;
        m_0c->GetId(&id);
        m_28 = id;
        int res = Fn_9cb6e0(g_mgr_110c810, id, &local14);
        if (res == 1) {
            m_14 = local14;
            Fn_9ced80(m_28);
            int c4 = m_0c->c4;
            int c8 = m_0c->c8;
            if (m_14 && c4 != -1) {
                void* mem = Alloc_9c7590(0x10, g_pool_1106f94);
                m_1c = mem ? new (mem) Helper9d7(a1, g_val_195b44c) : 0;
                if (!m_1c) {
                    res = 0x34;
                } else {
                    m_20 = 0xbb80;
                    m_24 = 0x21201;
                    res = m_14->vf0c(g_mgr_110c810, m_1c, c8, &m_20);
                    if (res == 1) {
                        res = m_14->vf04();
                        if (res == 1) {
                            m_0c->Fn_9bbbe0(&m_20);
                        }
                    }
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
            m_1c->~Helper9d7();
            AK::MemoryMgr::Free(g_pool_1106f94, m_1c);
            m_1c = 0;
        }
        ListNode9d7* n = g_list_1106ddc;
        while (n) {
            if (n->id == m_28) {
                n->ref--;
                break;
            }
            n = n->next;
        }
        m_14 = 0;
    }
}
