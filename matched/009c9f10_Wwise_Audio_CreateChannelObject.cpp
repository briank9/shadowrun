// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the effect bus for a sound environment with 1, 2 or 6 channels, as the sound output has them.
// NAME: Wwise::LEngine_CreateEnvironmentBus
// FUNCTION: 009c9f10
// COMPILER: 1310

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long in_poolId, void* in_pvMemAddress);
}
}

extern void* __cdecl AllocObj(unsigned int in_uSize, long in_poolId);

inline void* operator new(unsigned int in_uSize, long in_poolId) {
    return AllocObj(in_uSize, in_poolId);
}

struct Sub10 {
    unsigned char pad[0x34];
    Sub10();
};

struct BaseObj {
    virtual void Vf00(int flag);
    unsigned int m_04;
    unsigned int m_08;
    BaseObj() : m_04(0), m_08(0) {}
};

struct ChannelObj : BaseObj {
    struct W { unsigned int v; W() : v(0) {} W& operator=(unsigned a) { v = a; return *this; } } m_0c;
    Sub10 m_sub10;
    unsigned int m_44;
    unsigned int m_48;
    unsigned char pad4C[0x28];
    unsigned int m_74;

    ChannelObj() : m_44(0), m_48(0), m_74(0) {
        *(unsigned int*)((unsigned char*)this + 0x24) = 0;
    }

    int Init(unsigned int in_uMask, unsigned char in_uNumCh);
    int Start();
    void Term();
};

struct Config {
    unsigned char pad00[0x18];
    unsigned int m_uMask18;
};

struct ChannelMap {
    void* Set(unsigned int in_key, ChannelObj* in_pVal);
};

extern long g_poolId;
extern Config* g_pConfig;
extern ChannelMap g_map;

ChannelObj* __cdecl Audio_CreateChannelObject(unsigned int a0, unsigned int a1) {
    ChannelObj* pObj = new (g_poolId) ChannelObj();
    if (pObj == 0) {
        return 0;
    }
    unsigned int uMask = g_pConfig->m_uMask18;
    unsigned char uNumCh;
    switch (uMask) {
        case 1:
            uNumCh = 1;
            break;
        case 3:
            uNumCh = 2;
            break;
        case 0x3f:
            uNumCh = 6;
            break;
        default:
            uNumCh = 1;
            break;
    }
    bool bOk = false;
    if (pObj->Init(uMask, uNumCh) == 1) {
        pObj->m_0c = a1;
        if (pObj->Start() == 1 && g_map.Set(a0, pObj) != 0) {
            bOk = true;
        }
    }
    if (!bOk) {
        pObj->Term();
        pObj->Vf00(1);
        AK::MemoryMgr::Free(g_poolId, pObj);
        pObj = 0;
    }
    return pObj;
}
