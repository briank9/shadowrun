// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Sends the name of every memory pool of the sound engine to a listener of the monitor.
// FUNCTION: 0x0098dcb0

#include <malloc.h>

typedef unsigned short wchar_t;

extern "C" {
    __declspec(dllimport) unsigned int __cdecl wcslen(const wchar_t*);
    __declspec(dllimport) wchar_t* __cdecl wcsncpy(wchar_t*, const wchar_t*, unsigned int);
}

namespace AK {
namespace MemoryMgr {
    long __cdecl GetMaxPools();
    wchar_t* __cdecl GetPoolName(long in_poolId);
}
}

#pragma pack(push, 1)
struct PoolNameMsg {
    unsigned int uType;
    unsigned int uTime;
    unsigned int uPoolId;
    unsigned short uStrLen;
    wchar_t szName[0x50];
};
#pragma pack(pop)

struct CallbackObj {
    virtual void OnMsg(PoolNameMsg* in_pMsg);
};

extern unsigned int g_uTime;

void __stdcall Audio_LogMemoryPools(CallbackObj* in_pCb) {
    PoolNameMsg* pMsg = (PoolNameMsg*)_alloca(0xb0);
    unsigned int uMax = (unsigned int)AK::MemoryMgr::GetMaxPools();
    for (unsigned int i = 0; i < uMax; ++i) {
        wchar_t* pszName = AK::MemoryMgr::GetPoolName(i);
        if (pszName) {
            pMsg->uType = 0x20000;
            pMsg->uTime = g_uTime;
            pMsg->uPoolId = i;
            unsigned short uLen = (unsigned short)(wcslen(pszName) + 1);
            unsigned int uCopy = (uLen < 0x50) ? (unsigned int)uLen : 0x50;
            pMsg->uStrLen = (unsigned short)uCopy;
            wcsncpy(pMsg->szName, pszName, (unsigned short)uCopy);
            pMsg->szName[0x4f] = 0;
            in_pCb->OnMsg(pMsg);
        }
    }
}
