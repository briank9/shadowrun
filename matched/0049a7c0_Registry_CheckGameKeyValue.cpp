// STATUS: MATCH
// DOES: [Data] Reads a value from the registry key of the game.
// NAME: Registry_ReadGameValue
struct StrHolder {
    const char* s;
    bool IsBlankWs();
    void Assign(const char* v);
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
    const char* GetString(const char* n);
};

extern const char* g_srRegPath;

// FUNCTION: 0049a7c0
bool __stdcall Registry_CheckGameKeyValue(StrHolder* name, StrHolder* value)
{
    bool ok = false;
    if (!name->IsBlankWs()) {
        RegKey key(g_srRegPath, 0x80000002, 1, 0);
        const char* n = name->s; const char* r = key.GetString(n); value->Assign(r);
        ok = !value->IsBlankWs();
    }
    return ok;
}
