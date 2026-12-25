// STATUS: MATCH
// DOES: [App] Reads a 32-bit number from the registry; returns the given standard value if it is not there.
typedef unsigned long DWORD;
__declspec(dllimport) long __stdcall RegQueryValueExA(void*, const wchar_t*, DWORD*, DWORD*, unsigned char*, DWORD*);
struct Registry {
    void* key;
    long status;
    int open;
    DWORD query(const wchar_t*, DWORD);
};

// FUNCTION: 00674400
DWORD Registry::query(const wchar_t* name, DWORD fallback) {
    DWORD type = 3;
    DWORD value = 0;
    DWORD size = 4;
    if (open)
        status = RegQueryValueExA(key, name, 0, &type, (unsigned char*)&value, &size);
    return status ? fallback : value;
}
