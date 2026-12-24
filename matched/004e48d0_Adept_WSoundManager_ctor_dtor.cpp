// STATUS: MATCH
// DOES: [Audio] Destroys the sound manager and shuts down the sound engine.
// NAME: Adept::WSoundManager::~WSoundManager
struct CriticalSection { char data[24]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection*);

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CriticalSection*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();

namespace AK {
namespace SoundEngine { void Term(); }
namespace MemoryMgr { int DestroyPool(int); void Term(); }
}

namespace Adept {
template<class T> __forceinline void Deallocate(T* p) {
    Mem_FreeOrRelease(p, g_heap);
}
struct Section {
    CriticalSection cs;
    ~Section() { DeleteCriticalSection(&cs); }
};
struct Lock {
    CriticalSection* section;
    Lock(CriticalSection* s) : section(s) { EnterCriticalSection(s); }
    ~Lock() { LeaveCriticalSection(section); }
};
struct String {
    char* data;
    ~String();
    static void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct StringArray {
    String* data;
    int size;
    ~StringArray() { delete[] data; }
};
struct Buffer {
    void* data;
    int size;
    ~Buffer() { if (data) Mem_FreeOrRelease(data, g_heap); }
};
struct Node { Node* left; };
struct Iterator { Node* node; };
struct Tree {
    int field;
    Node* head;
    int size;
    Iterator Erase(Iterator first, Iterator last);
    ~Tree() {
        Iterator first = { head->left };
        Iterator last = { head };
        Erase(first, last);
        Deallocate(head);
        head = 0;
        size = 0;
    }
};
struct SoundTree : Tree {
    Section section;
    void ClearLocked();
};
struct List {
    int field;
    void* head;
    int size;
    void Clear() throw();
    ~List() {
        Clear();
        Deallocate(head);
        head = 0;
    }
};
struct QueueBase {
    char pad[16];
    ~QueueBase();
};
struct Queue : QueueBase {
    Section section;
    void Drain();
};
struct WSoundIO {
    ~WSoundIO();
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
struct Device { virtual void Release(); };
struct Manager { virtual ~Manager(); char pad[8]; };
struct WSoundManager : Manager {
    bool memoryInit;
    bool soundInit;
    WSoundIO* io;
    Device* device;
    int poolId;
    int field1C;
    StringArray strings;
    Buffer buffer28;
    char pad30[8];
    Buffer buffer38, buffer40, buffer48, buffer50;
    SoundTree tree;
    int field7C;
    List list;
    int field8C;
    Section section;
    int fieldA8;
    Queue queue;
    ~WSoundManager();
};
extern WSoundManager* g_soundManager;

// FUNCTION: 004e48d0
WSoundManager::~WSoundManager()
{
    tree.ClearLocked();
    list.Clear();
    if (soundInit)
        AK::SoundEngine::Term();
    if (device)
        device->Release();
    delete io;
    if (memoryInit) {
        if (poolId != -1)
            AK::MemoryMgr::DestroyPool(poolId);
        AK::MemoryMgr::Term();
    }
    {
        Lock lock(&queue.section.cs);
        queue.Drain();
    }
    g_soundManager = 0;
}
}
