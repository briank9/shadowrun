// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Frees the memory of an unloaded bank. For the common start bank it also removes all buses, states and environment settings that came with it.
// NAME: Wwise::BankSlot_FreeMemory
// FUNCTION: 00998bd0

extern "C" {
    __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
    __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);
}

namespace AK {
namespace MemoryMgr {
    int __cdecl Free(long poolId, void* pMem);
    int __cdecl DestroyPool(long poolId);
}
}

struct MgrA {
    void Reset();
};

struct MgrB {
    void Stop();
    void Clear(int flag);
};

struct Info16 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
    long d;
};

struct MgrC {
    char pad_0[0x10c];
    unsigned char m_b10c;
    unsigned char m_b10d;
    int GetInfo(unsigned int id);
    void Notify(const Info16* pInfo, int code);
};

extern void* g_cs_195ae80;
extern MgrA* g_pMgrA_195ae2c;
extern MgrB* g_pMgrB_195ae34;
extern MgrC* g_pMgrC_195ae3c;
extern long g_poolId_1106dd8;

extern void __cdecl LogError_98e8f0(unsigned int id, int a, int b, int c);

struct AudioMem {
    int m_0;
    void* m_pBuf1;      // +0x04
    void* m_pBuf2;      // +0x08
    long m_poolId;      // +0x0c
    int m_status;       // +0x10
    unsigned char m_bOwnsPool; // +0x14
    char pad_15[0x2f];
    unsigned int m_44;  // +0x44
    unsigned int m_48;  // +0x48
    unsigned int m_4c;  // +0x4c

    void ReleasePools(unsigned char bSilent);
};

void AudioMem::ReleasePools(unsigned char bSilent)
{
    if (m_status == 1) {
        EnterCriticalSection(&g_cs_195ae80);
        if (g_pMgrA_195ae2c) {
            g_pMgrA_195ae2c->Reset();
        }
        if (g_pMgrB_195ae34) {
            g_pMgrB_195ae34->Stop();
            g_pMgrB_195ae34->Clear(1);
        }
        g_pMgrC_195ae3c->m_b10c = 0;
        g_pMgrC_195ae3c->m_b10d = 0;
        LeaveCriticalSection(&g_cs_195ae80);
    }

    if (m_pBuf1) {
        AK::MemoryMgr::Free(g_poolId_1106dd8, m_pBuf1);
        m_pBuf1 = 0;
    }

    if (m_pBuf2) {
        AK::MemoryMgr::Free(m_poolId, m_pBuf2);
        if (m_bOwnsPool) {
            AK::MemoryMgr::DestroyPool(m_poolId);
            m_poolId = -1;
        }
    }

    if (!bSilent) {
        int r = g_pMgrC_195ae3c->GetInfo(m_44);
        LogError_98e8f0(m_44, -1, 0x1f8, r);
        Info16 info;
        info.a = m_44;
        info.d = m_poolId;
        info.b = m_48;
        info.c = m_4c;
        g_pMgrC_195ae3c->Notify(&info, 3);
    }
}
