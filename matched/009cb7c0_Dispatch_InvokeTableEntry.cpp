// STATUS: 100.0%  (matched)
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Creates the source object for a sound format, for memory or for a file; an unknown format is reported to the monitor (0x3fb).
// NAME: Wwise::PluginTable_CreateCodecSource
// FUNCTION: 0x009cb7c0

typedef void* (*CreateFn)(void*);

struct FnPair {
    CreateFn fn1;
    CreateFn fn2;
};

struct TableItem {
    unsigned int key;
    FnPair fns;
};

struct TableArray {
    TableItem* m_pItems;
    TableItem* m_pEnd;

    __forceinline TableItem* FindEx(unsigned int in_key) {
        TableItem* it = m_pItems;
        TableItem* itEnd = m_pEnd;
        while (it != itEnd) {
            if (it->key == in_key) {
                break;
            }
            ++it;
        }
        return it;
    }

    __forceinline FnPair* Exists(unsigned int in_key) {
        TableItem* it = FindEx(in_key);
        return (it != m_pEnd) ? &it->fns : 0;
    }
};

extern TableArray g_table;
extern void __cdecl LogError(int in_code, unsigned int in_key);

struct Info20 {
    int f00;
    int f04;
    int f08;
    int f0c;
    unsigned int uFlags;
};

struct TargetObj {
    int GetInfo(Info20* out_pInfo);
};

int __cdecl Dispatch_InvokeTableEntry(TargetObj* in_pObj, unsigned int in_key, void** out_ppResult) {
    *out_ppResult = 0;
    FnPair* pFns = g_table.Exists(in_key);
    if (!pFns) {
        LogError(0x3fb, in_key);
        return 2;
    }
    Info20 info;
    if (in_pObj->GetInfo(&info) == 1) {
        if ((info.uFlags & 0x1f) == 1) {
            *out_ppResult = pFns->fn1(in_pObj);
        } else {
            *out_ppResult = pFns->fn2(in_pObj);
        }
    }
    return (*out_ppResult != 0) ? 1 : 2;
}
