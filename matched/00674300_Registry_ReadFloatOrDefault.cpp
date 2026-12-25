// STATUS: MATCH
// DOES: [App] Reads a float from the registry; returns the given standard value if it is not there.
typedef unsigned long DWORD;
extern "C" __declspec(dllimport) long __stdcall RegQueryValueExA(
    void*, const char*, DWORD*, DWORD*, unsigned char*, DWORD*);

struct Registry {
    void* key;
    long status;
    int open;
    float ReadFloatOrDefault(const char* name, float fallback);
};

// FUNCTION: 00674300
float Registry::ReadFloatOrDefault(const char* name, float fallback) {
    float value;
    DWORD size = sizeof(value);
    if (open) {
        status = RegQueryValueExA(key, name, 0, 0, (unsigned char*)&value, &size);
        if (status == 0)
            return value;
    }
    return fallback;
}
