// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Opens a resource package; shows "Obsolete resource files!" or the Windows error when that fails.
// NAME: IO::ResourceManager::OpenPackage
#include <new>
extern "C" {
    __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
    __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
    __declspec(dllimport) unsigned long __stdcall GetLastError();
}
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
void* __stdcall Mem_AllocWithTlsHeap(unsigned size, void* heap);
extern void* g_heap;
extern void* g_streamHeap;

inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
template<class Char> struct String {
    Char* s;
    long* Rc() const { return (long*)((char*)s - 4); }
    String(const Char*);
    String(const String& other) : s(other.s) { if (s) { long* r_ = (long*)(Rc()); InterlockedIncrement(r_); } }
    String& operator=(const String&) throw();
    ~String() {
        if (s != 0) {
            if (InterlockedDecrement(Rc()) == 0) Free(Rc());
        }
    }
};
typedef String<char> Str;
typedef String<wchar_t> WStr;
bool StrList_ContainsKey(const Str&);
int GetStreamContext(Str&);
WStr FormatSystemMessage(unsigned long error);
void ShowFatalMessageAndExit();

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
void* operator new[](unsigned int bytes, AllocDesc& d);

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
                while (c) { --c; nd[c] = data[c]; }
                Mem_FreeOrRelease(data, g_heap);
            }
            data = nd;
        } else {
            Mem_FreeOrRelease(data, g_heap);
            data = 0;
        }
        capacity = n;
    }
};
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n, const int& keep) {
        if (n > reserved) reserved = n;
        if (n > arr.capacity) arr.ResizeKeep(reserved, keep);
    }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
    __forceinline int PushBack(const T& v) {
        int n = count;
        Reserve(n + 1, n);
        count = n + 1;
        arr.data[n] = v;
        return n;
    }
    __forceinline void Insert(int index, const T& v) {
        SetCount(count + 1);
        for (int i = count - 1; i > index; --i)
            arr.data[i] = arr.data[i - 1];
        arr.data[index] = v;
    }
};

struct CRITICAL_SECTION { int d[6]; };
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CRITICAL_SECTION*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CRITICAL_SECTION*);
struct ScopedLock {
    CRITICAL_SECTION* cs;
    ScopedLock(CRITICAL_SECTION* c) { cs = c; EnterCriticalSection(c); }
    ~ScopedLock() { LeaveCriticalSection(cs); }
};
namespace IO {
struct Stream {
    char pad[0x1e8];
    Stream();
    ~Stream();
    static void* operator new(unsigned size) {
        void* p = Mem_AllocWithTlsHeap(size, g_streamHeap);
        if (!p) throw std::bad_alloc();
        return p;
    }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    bool Open(int context, const Str& key, int flags, bool active);
};
struct ResourceManager {
    virtual ~ResourceManager();
    CRITICAL_SECTION cs;
    char pad1c[0x28 - 0x1c];
    Vec<Stream*> streams;
    Stream* AddStream(const Str& name, int mode, int index, bool fatal);
};

// FUNCTION: 004840d0
Stream* ResourceManager::AddStream(const Str& name, int mode, int index, bool fatal) {
    if (StrList_ContainsKey(name)) return 0;
    int flags;
    switch (mode) {
    case 2: flags = 1; break;
    case 3: flags = 3; break;
    default: flags = 0; break;
    }
    Str key(name);
    int context = GetStreamContext(key);
    Stream* stream = new Stream;
    if (!stream->Open(context, key, flags, true)) {
        unsigned long error = GetLastError();
        WStr message(L"Obsolete resource files!");
        if (error) message = FormatSystemMessage(error);
        if (fatal) {
            ShowFatalMessageAndExit();
        } else {
            delete stream;
            stream = 0;
        }
    }

    ScopedLock lock(&cs);
    if (index == -1)
        streams.PushBack(stream);
    else
        streams.Insert(index, stream);
    return stream;
}
}
