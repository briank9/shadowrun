// STATUS: MATCH
// DOES: [Loading] Closes a resource package and takes it off the list of open packages.
// NAME: IO::ResourceManager::RemovePackage
extern "C" __declspec(dllimport) void* __stdcall DecodePointer(unsigned long dwTlsIndex);
extern unsigned long g_cbTls;
extern int g_heap;
void __stdcall Mem_FreeOrRelease(void* p, int tag) throw();

struct Entry {
    void Destroy();
};
typedef void (*EntryCb)(Entry*);

struct PtrArray {
    int count;          // +0x0
    int cap;            // +0x4
    Entry** data;       // +0x8
    inline int Find(Entry* e) {
        int i = count;
        while (--i >= 0)
            if (data[i] == e) break;
        return i;
    }
    __forceinline void RemoveAt(int i) {
        for (int j = i; j < count - 1; ++j)
            data[j] = data[j + 1];
        --count;
    }
};

struct Class {
    char pad_0[0x28];
    PtrArray arr;       // +0x28
    void RemoveCallbackEntry(Entry* e);
};

// FUNCTION: 004838b0
void Class::RemoveCallbackEntry(Entry* e) {
    int i = arr.Find(e);
    if (e) {
        EntryCb cb = (EntryCb)DecodePointer(g_cbTls);
        if (cb) cb(e);
        arr.RemoveAt(i);
        e->Destroy();
        Mem_FreeOrRelease(e, g_heap);
    } else {
        arr.RemoveAt(i);
    }
}
