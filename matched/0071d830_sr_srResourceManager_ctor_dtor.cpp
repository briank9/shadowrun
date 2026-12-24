// STATUS: MATCH
// DOES: [Loading] Destroys the resource manager of the game and its search list.
// NAME: sr::srResourceManager::~srResourceManager
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;

struct WS {
    char* s;
    long* Rc() const { return (long*)(s - 4); }
    ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); }
};

struct Entry {
    WS a;
    WS b;
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

struct PtrVec {
    int count;
    int reserved;
    Entry** data;
    void RemoveAt(int i) {
        for (int j = i; j < count - 1; j++) data[j] = data[j + 1];
        count--;
    }
    ~PtrVec() { if (data) Mem_FreeOrRelease(data, g_heap); }
};

namespace IO {
struct ResourceManager {
    virtual ~ResourceManager();
    char pad_4[0x34];
};
}

namespace sr {
struct srResourceManager : IO::ResourceManager {
    PtrVec entries;
    virtual ~srResourceManager();
};

// FUNCTION: 0071d830
srResourceManager::~srResourceManager()
{
    for (int i = 0; i < entries.count; i++) {
        delete entries.data[i];
        entries.RemoveAt(i);
    }
}
}
