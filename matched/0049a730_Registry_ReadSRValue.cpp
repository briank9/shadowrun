// STATUS: MATCH
// DOES: [Data] Writes a value to the registry key of the game.
// NAME: Registry_WriteGameValue
struct StrHolder {
    const char* s;
    bool IsBlankWs();
};

struct RegKey {
    void* h;
    int f4;
    int f8;
    void* fc;
    int f10;
    int f14;
    int f18;
    RegKey(const char* path, unsigned root, int create, int access);
    ~RegKey();
    int SetString(const char* n, const char* v);
};

extern const char* g_srRegPath;

// FUNCTION: 0049a730
bool __stdcall Registry_ReadSRValue(StrHolder* name, StrHolder* value)
{
    bool ok = false;
    if (!name->IsBlankWs()) {
        RegKey key(g_srRegPath, 0x80000002, 1, 0);
        const char* v = value->s; const char* n = name->s; ok = key.SetString(n, v) == 0;
    }
    return ok;
}
