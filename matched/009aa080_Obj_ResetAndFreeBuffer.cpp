// FUNCTION: 009aa080
// FLAGS: /O2 /Gy
// COMPILER: 1310

namespace AK {
namespace MemoryMgr {
    long __cdecl Free(long in_poolId, void* in_pvMemAddress);
}
}

extern long g_poolId;

struct Allocator;
extern Allocator g_alloc;

struct Plugin {
    virtual void V0();
    virtual void V4();
    virtual int V8(Allocator* pAlloc, void* pData, unsigned long uSize);
    virtual void Vc(Allocator* pAlloc);
};

extern int __cdecl CreatePlugin(Allocator* pAlloc, unsigned long id, Plugin** out_ppPlugin);
extern void __cdecl Cmd_QueueAndSignal(int code);

struct PluginSlot {
    unsigned long m_0;
    Plugin* m_p4;
    unsigned long m_8;
    unsigned long m_c;
    unsigned long m_10;
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_type : 5;
    unsigned long m_b5 : 1;
    unsigned long m_b6 : 1;

    void Obj_ResetAndFreeBuffer(unsigned long id, void* pData, unsigned long uSize);
};

void PluginSlot::Obj_ResetAndFreeBuffer(unsigned long id, void* pData, unsigned long uSize) {
    if (m_p4) {
        switch (m_type) {
        case 1:
        case 3:
            AK::MemoryMgr::Free(g_poolId, m_p4);
            break;
        case 2:
            m_p4->Vc(&g_alloc);
            break;
        }
    }
    m_10 = 0;
    m_14 = 0;
    m_c = id;
    m_p4 = 0;
    m_8 = 0;
    m_type = 2;
    m_b6 = 0;
    m_18 = (unsigned long)-1;
    if (uSize > 0 && pData) {
        Plugin* pPlugin = 0;
        if (CreatePlugin(&g_alloc, id, &pPlugin) == 1 && pPlugin) {
            int res = pPlugin->V8(&g_alloc, pData, uSize);
            if (!pPlugin || res != 1) {
                Cmd_QueueAndSignal(0x3ee);
            }
            m_p4 = pPlugin;
            m_8 = 4;
        }
    }
}
