// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Data] Fills a section with a number of empty settings, numbered or without names.
// NAME: ConfigPage::CreateEntries
#include <new>
extern void* g_heap;                                   // 0x011e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);

struct WS {
    wchar_t* s;
    WS() : s(0) {}
    long* Rc() const { return (long*)((char*)s - 4); }
    __forceinline WS& operator=(const WS& o) {
        if (s && InterlockedDecrement(Rc()) == 0) {
            long* header = Rc();
            Mem_FreeOrRelease(header, g_heap);
        }
        s = o.s;
        if (o.s) InterlockedIncrement(o.Rc());
        return *this;
    }
    __forceinline ~WS() {
        if (s && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease((char*)s - 4, g_heap);
    }
};
bool IntToWString(WS* out, int value);                 // 0x488ab0

struct Owner;
struct Node {
    Owner* owner;
    WS name;
    int a, b;
    Node(Owner* o) : owner(o), a(0), b(0) {}
    void SetName(const WS& s);
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_heap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};
template<class T> struct Array { T* data; int capacity; };
struct List {
    int count, reserved;
    Array<Node*> nodes;
    Array<WS> names;
    void Grow(int n);                                 // 0x493ce0
};
struct Dirty { bool flag; void Set() { flag = true; } };
struct Owner {
    Dirty* dirty;
    void MarkDirty() { dirty->Set(); }
    WS name;
    List list;
    void Reset();                                     // 0x494490
    void CreateNodes(int n, bool unnamed);
};

__forceinline void Node::SetName(const WS& s) {
    name = s;
    owner->MarkDirty();
}

// FUNCTION: 00494560
void Owner::CreateNodes(int n, bool unnamed)
{
    Reset();
    list.Grow(n);
    if (unnamed) {
        for (int i = 0; i < n; ++i)
            list.nodes.data[i] = new Node(this);
    } else {
        for (int i = 0; i < n; ++i) {
            WS key;
            IntToWString(&key, i);
            list.names.data[i] = key;
            list.nodes.data[i] = new Node(this);
            list.nodes.data[i]->SetName(key);
        }
    }
}
