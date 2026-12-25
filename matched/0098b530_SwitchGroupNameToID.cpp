// STATUS: MATCH
// DOES: [Audio] Wwise: turns the name of a switch group into its number; reports an error and returns -1 for unknown names.
// FUNCTION: 0x0098b530
// COMPILER: 1310
// FLAGS: /O2 /Gy

namespace Wwise {

void __cdecl LogError(int code);
void __cdecl FormatLog(const char* fmt, const unsigned short* name);

struct NameMap {
    unsigned int GetID(const unsigned short* name);
};

struct IndexMgr {
    char pad[0x308];
    NameMap* map;
};

extern IndexMgr* g_pIndex;

unsigned int __cdecl SwitchGroupNameToID(const unsigned short* pszName) {
    if (g_pIndex != 0 && g_pIndex->map != 0) {
        unsigned int id = g_pIndex->map->GetID(pszName);
        if (id != 0xFFFFFFFF)
            return id;
    }
    LogError(0x44c);
    FormatLog("U", pszName);
    return 0xFFFFFFFF;
}

}
