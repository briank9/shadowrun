// STATUS: MATCH (cl 13.10)
// DOES: [Audio] Wwise: turns the name of a switch into its number within a group; reports an error and returns -1 for unknown names.
// FUNCTION: 0x0098ccf0
// COMPILER: 1310
// FLAGS: /O2 /Gy

typedef unsigned short wchar_t;

struct Sub {
    unsigned long Lookup(const wchar_t* name);
};

struct Pair {
    unsigned long key;
    Sub* item;
};

struct KeyArray {
    Pair* m_pItems;
    Pair* m_pEnd;

    __forceinline Pair* FindEx(unsigned long key) {
        Pair* it = m_pItems;
        Pair* itEnd = m_pEnd;
        while (it != itEnd) {
            if (it->key == key)
                break;
            ++it;
        }
        return it;
    }

    __forceinline Sub** Exists(unsigned long key) {
        Pair* it = FindEx(key);
        return (it != m_pEnd) ? &it->item : 0;
    }
};

struct Mgr {
    char pad[0x31c];
    KeyArray m_map;
};

extern Mgr* g_pMgr;
extern void __cdecl PostError(int code);
extern void __cdecl PostMsg(const wchar_t* prefix, const wchar_t* name);

namespace AK {
namespace SoundEngine {
    unsigned long __cdecl SwitchNameToID(unsigned long in_ulGroup, const wchar_t* in_pszName);
}
}

unsigned long __cdecl AK::SoundEngine::SwitchNameToID(unsigned long in_ulGroup, const wchar_t* in_pszName) {
    if (g_pMgr) {
        Sub** pp = g_pMgr->m_map.Exists(in_ulGroup);
        if (pp) {
            unsigned long uID = (*pp)->Lookup(in_pszName);
            if (uID != 0xffffffff)
                return uID;
        }
    }
    PostError(0x44c);
    PostMsg(L"Unknown switch name : ", in_pszName);
    return 0xffffffff;
}
