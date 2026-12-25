// STATUS: MATCH
// DOES: [Audio] Wwise: turns the name of a game value for sounds into its number; reports an error and returns -1 for unknown names.
// AK::SoundEngine::RTPCNameToID
// COMPILER: 1310
// FLAGS: /O2 /Gy

struct LookupTbl {
    unsigned int Find(const unsigned short* name);
};

struct Mgr {
    unsigned char pad[0x2fc];
    LookupTbl* tbl;
};

extern Mgr* g_mgr;
extern "C" void LogCode(int code);
extern "C" void LogMsg(const char* fmt, const unsigned short* name);

// FUNCTION: 0098b4f0
unsigned int RTPCNameToID(const unsigned short* name) {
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
