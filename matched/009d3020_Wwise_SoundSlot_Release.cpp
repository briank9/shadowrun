// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Destroys the effect of a voice and frees its buffer.
// NAME: Wwise::EffectNode_Term

namespace AK {
namespace MemoryMgr {
    int Free(long poolId, void* p);
}
}

struct Allocator {};
extern Allocator g_allocator;
extern long g_poolId2;

struct Plugin {
    virtual void Term(Allocator* pAlloc);
};

struct PluginInfo {
    char pad[0x18];
    long m_refCount;
};

struct PluginNode {
    PluginNode* pNext;
    unsigned long pad4;
    unsigned long key;
    unsigned long pad0c;
    PluginInfo info;
};

struct PluginList {
    PluginNode* m_pFirst;

    PluginInfo* Exists(unsigned long key) {
        for (PluginNode* p = m_pFirst; p; p = p->pNext) {
            if (p->key == key)
                return &p->info;
        }
        return 0;
    }

    void ReleasePlugin(unsigned long key) {
        PluginInfo* pInfo = Exists(key);
        if (pInfo) {
            pInfo->m_refCount--;
        }
    }
};

extern PluginList g_pluginList;

struct SoundSlot {
    char pad0[0x10];
    Plugin* m_pPlugin;
    char pad1[0x08];
    void* m_pBuf;
    unsigned short m_20;
    unsigned short m_22;
    unsigned short m_24;
    unsigned short m_26;
    unsigned long m_28;
    unsigned long m_2c;
    float m_30;
    unsigned long m_34;
    unsigned long m_38;
    unsigned long m_3c;
    unsigned long m_key40;

    void Release();
};

// FUNCTION: 009d3020
void SoundSlot::Release() {
    if (m_pPlugin) {
        m_pPlugin->Term(&g_allocator);
        g_pluginList.ReleasePlugin(m_key40);
        m_pPlugin = 0;
    }
    if (m_pBuf) {
        AK::MemoryMgr::Free(g_poolId2, m_pBuf);
        m_pBuf = 0;
        m_22 = 0;
        m_24 = 0;
        m_26 = 0;
        m_28 = 0;
        m_2c = 0xffffffff;
        m_30 = 1.0f;
        m_34 = 0xffffffff;
        m_38 = 1;
    }
}
