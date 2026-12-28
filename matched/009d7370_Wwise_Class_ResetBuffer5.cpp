// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Ends a plug-in source: frees its buffer, the plug-in and the object the plug-in had as its surroundings.
// NAME: Wwise::SourcePlugin_Term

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

struct SubObjBase {
    virtual void ScalarDtor(int flags);
};

struct SubObj {
    unsigned long pad0;
    SubObjBase sub;
};

struct ResetObj {
    char pad0[0x14];
    Plugin* m_pPlugin;
    void* m_pBuf;
    SubObj* m_pSub;
    unsigned long pad20;
    unsigned long pad24;
    unsigned long m_key28;

    void Reset();
};

// FUNCTION: 009d7370
void ResetObj::Reset() {
    if (m_pBuf) {
        AK::MemoryMgr::Free(g_poolId2, m_pBuf);
        m_pBuf = 0;
    }
    if (m_pPlugin) {
        m_pPlugin->Term(&g_allocator);
        g_pluginList.ReleasePlugin(m_key28);
    }
    if (m_pSub) {
        m_pSub->sub.ScalarDtor(1);
        AK::MemoryMgr::Free(g_poolId2, m_pSub);
        m_pSub = 0;
    }
    m_pPlugin = 0;
}
