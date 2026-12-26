// STATUS: MATCH
// Wwise::Env_FindByNameOrError
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Returns the number of a sound environment by its name; reports "Unknown Environment name" when it is missing.
// NAME: Wwise::GetIDFromEnvironmentName

struct LookupTbl {
    unsigned int Find(const unsigned short* name);
};

struct Mgr {
    unsigned char pad[0x300];
    LookupTbl* tbl;
};

extern Mgr* g_mgr;
extern "C" void LogCode(int code);
extern "C" void LogMsg(const char* fmt, const unsigned short* name);

// FUNCTION: 009939c0
unsigned int __stdcall Env_FindByNameOrError(const unsigned short* name) {
    if (g_mgr && g_mgr->tbl) {
        unsigned int id = g_mgr->tbl->Find(name);
        if (id != 0xffffffff) {
            return id;
        }
    }
    LogCode(0x44c);
    LogMsg("U", name);
    return 0xffffffff;
}
