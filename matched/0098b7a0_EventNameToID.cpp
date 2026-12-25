// STATUS: MATCH
// DOES: [Audio] Returns the number of a sound event by its name; writes a message and returns -1 when it is unknown.
// COMPILER: 1310
// FLAGS: /O2 /Gy
typedef unsigned short wchar_t;
struct Mgr { unsigned int Find(const wchar_t*); };
extern Mgr* g_mgr;
void LogErr(const wchar_t* fmt, const wchar_t* name);
extern const wchar_t g_fmt[];
// FUNCTION: 0098b7a0
unsigned int EventNameToID(const wchar_t* name) {
    if (g_mgr) {
        unsigned int id = g_mgr->Find(name);
        if (id != (unsigned int)-1) return id;
    }
    LogErr(g_fmt, name);
    return (unsigned int)-1;
}
