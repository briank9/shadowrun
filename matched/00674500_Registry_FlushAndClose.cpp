// STATUS: MATCH
// DOES: [Data] Closes a key of the Windows registry.
// NAME: RegistryKey::~RegistryKey
extern "C" __declspec(dllimport) long __stdcall RegFlushKey(void*);
extern "C" __declspec(dllimport) long __stdcall RegCloseKey(void*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*);

struct Registry {
    void* key;
    long status;
    int owned;
    void* buffer;
    int field_10;
    int flushOnClose;
    void FlushAndClose();
};

// FUNCTION: 00674500
void Registry::FlushAndClose()
{
    if (flushOnClose && owned)
        status = RegFlushKey(key);
    if (owned)
        RegCloseKey(key);
    key = 0;
    if (buffer) {
        Mem_FreeOrRelease(buffer, g_heap);
        buffer = 0;
    }
}
