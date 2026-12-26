// STATUS: MATCH
// NOTE: two separate tests of pszStr, not if/else: that puts the return of the success path behind the Unset block.
// FUNCTION: 009994c0
// FLAGS: /O2 /Gy
// DOES: [Audio] Stores a copy of the name of a sound bank under its number, or removes the name when none is given.
// NAME: Wwise::BankMgr_SetBankName
// COMPILER: 1310

extern "C" {
__declspec(dllimport) unsigned int __cdecl wcslen(const unsigned short*);
__declspec(dllimport) unsigned short* __cdecl wcscpy(unsigned short*, const unsigned short*);
}

namespace AK {
namespace MemoryMgr {
    void* __cdecl Malloc(long in_poolId, unsigned long in_uSize);
    long __cdecl Free(long in_poolId, void* in_pvMemAddress);
}
}

extern long g_poolId;

struct StrNode {
    StrNode* pNext;
    unsigned long key;
    unsigned short* val;
};

struct StrMap {
    StrNode* m_pFirst;

    unsigned short** Exists(unsigned long key) {
        StrNode* p = m_pFirst;
        while (p) {
            if (p->key == key)
                return &p->val;
            p = p->pNext;
        }
        return 0;
    }

    int Set(unsigned long key, unsigned short* val);
    void Unset(unsigned long key);
};

struct StrOwner {
    int Str_SetOwnedWide(unsigned long key, const unsigned short* pszStr, StrMap* pMap);
};

int StrOwner::Str_SetOwnedWide(unsigned long key, const unsigned short* pszStr, StrMap* pMap) {
    unsigned short** pp = pMap->Exists(key);
    if (pp) {
        AK::MemoryMgr::Free(g_poolId, *pp);
    }
    if (pszStr) {
        unsigned int len = wcslen(pszStr);
        unsigned short* pBuf = (unsigned short*)AK::MemoryMgr::Malloc(g_poolId, (len + 1) * 2);
        if (!pBuf)
            return 2;
        wcscpy(pBuf, pszStr);
        if (!pMap->Set(key, pBuf)) {
            AK::MemoryMgr::Free(g_poolId, pBuf);
            return 2;
        }
    }
    if (!pszStr) {
        pMap->Unset(key);
        return 1;
    }
    return 1;
}
