// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Notes one pass of a shader technique: its name and whether it draws a full screen rectangle or needs no pixel shader.
// NAME: ShaderTechniqueDescription_AddPass
#include <new>

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long* p);
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
extern void* g_targetHeap;
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
};

template<class T> struct RefString {
    T* data;
    RefString() : data(0) {}
    RefString(const T* text);
    long* Count() const { return (long*)data - 1; }
    void Release() {
        if (data && InterlockedDecrement(Count()) == 0) {
            long* count = Count();
            Mem_FreeOrRelease(count, g_heap);
        }
    }
    ~RefString() { Release(); }
    RefString& operator=(const RefString& s) {
        Release();
        data = s.data;
        if (data)
            InterlockedIncrement(Count());
        return *this;
    }
    void ToLower();
};
typedef RefString<char> String;
typedef RefString<wchar_t> WString;
WString String_AssignFromUtf8(const String& s);
struct Query;
struct Name {
    int fields[4];
    Name(Query* q, int entry);
    const char* Get() const;
};
struct Target {
    WString name;
    int entry;
    int id;
    bool useScreenQuad, disablePixelShader;
    static void* operator new(unsigned bytes) {
        void* p = Mem_AllocWithTlsHeap(bytes, g_targetHeap);
        if (!p)
            throw std::bad_alloc();
        return p;
    }
};
extern int g_defaultId;
void RenderTarget_NameToId(const WString& name, int& id);
void Query_TestEntryMatch(Query* q, int entry, const char* key, bool& value);
struct TargetList {
    char pad[0x10];
    int count, reserved;
    Array<Target*> items;
    void Add(Query* q, int entry);
};

// FUNCTION: 00580e50
void TargetList::Add(Query* q, int entry)
{
    Target* target = new Target;
    Name name(q, entry);
    target->entry = entry;
    target->name = String_AssignFromUtf8(name.Get());
    target->name.ToLower();
    target->id = g_defaultId;
    RenderTarget_NameToId(target->name, target->id);
    target->useScreenQuad = false;
    Query_TestEntryMatch(q, target->entry, "useScreenQuad", target->useScreenQuad);
    target->disablePixelShader = false;
    Query_TestEntryMatch(q, target->entry, "disablePixelShader", target->disablePixelShader);

    int index = count;
    int n = index + 1;
    if (n > reserved)
        reserved = n;
    if (n > items.capacity)
        items.Resize(reserved, index);
    count = n;
    items.data[index] = target;
}
