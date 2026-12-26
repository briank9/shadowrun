// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Makes a sound source use a sound generator plug-in: creates its settings from the given data; reports an error when that fails.
// NAME: Wwise::Source_SetPlugin
namespace AK { namespace MemoryMgr { long __cdecl Free(long in_poolId, void* in_pvMemAddress); } }
extern long g_poolId;
struct Allocator;
extern Allocator g_alloc;
template<class T> inline T Tn(T x) { return x ? x : x; }

struct Plugin {
    virtual void V0();
    virtual void V4();
    virtual int V8(Allocator* pAlloc, void* pData, unsigned long uSize);
    virtual int Vc(Allocator* pAlloc);
};
extern int __cdecl CreatePlugin(Allocator* pAlloc, unsigned long id, Plugin** out_ppPlugin);
extern void __cdecl Cmd_QueueAndSignal(int code);

struct PluginSlot {
    unsigned long m_0;
    void* m_p4;
    unsigned long m_8;
    unsigned long m_c;
    unsigned long m_10;
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_type : 5;
    unsigned long m_b5 : 1;
    unsigned long m_b6 : 1;

    __forceinline void Release() { if (m_p4) { switch (m_type) { case 1: AK::MemoryMgr::Free(g_poolId, m_p4); break;case 2: ((Plugin*)m_p4)->Vc(&g_alloc); break;case 3: AK::MemoryMgr::Free(g_poolId, m_p4); break; } } }
    __forceinline void Reset(unsigned long id) {
        m_c = id; m_p4 = 0; m_8 = 0; m_10 = 0; m_14 = 0; m_type = 2; m_b6 = 0; m_18 = (unsigned long)-1;
    }
    void Obj_ResetAndFreeBuffer(unsigned long id, void* pData, unsigned long uSize);
};
// FUNCTION: 009aa080
void PluginSlot::Obj_ResetAndFreeBuffer(unsigned long id, void* pData, unsigned long uSize) {
    Release();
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
