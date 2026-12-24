// STATUS: MATCH
// DOES: [Files] Lists the files, and if wanted the subfolders, that fit a pattern like "*.blog".
// NAME: FolderListing::FolderListing
#define ARR_DTOR
#define MFR_THROW throw()
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
#ifndef MFR_THROW
#define MFR_THROW
#endif
void __stdcall Mem_FreeOrRelease(void* p, void* heap) MFR_THROW;
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  WS& operator=(const WS& o) { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
  ~WS() { if (s != 0) { if (InterlockedDecrement(Rc()) == 0) Free(Rc()); } } };
struct Archive { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
                 virtual void Read(void* p, int n); };
template<class T> struct Array {
    T* data;
    int capacity;
#ifdef ARR_DTOR
    ~Array() { if (data) delete[] data; }
    Array() : data(0), capacity(0) {}
#endif
    __forceinline void Resize(int n) { ResizeKeep(n, n); }
    __forceinline void ResizeKeep(int n, int keep) {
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
    __forceinline void Alloc(int n) {
        if (n == capacity) return;
        if (n > 0) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) T[n];
        } else {
            delete[] data;
            data = 0;
        }
    }
    Array(const Array& o) : data(0), capacity(0) {
        int n = o.capacity;
        if (n > 0) {
            const T* src = o.data;
            capacity = n;
            data = new (g_allocDesc) T[n];
            for (int i = 0; i < capacity; i++) data[i] = src[i];
        }
    }
    Array(const T& v, int n) : data(0), capacity(0) { Alloc(n); for (int i = 0; i < capacity; i++) data[i] = v; }
    void Assign(int n, const T* src) { Alloc(n); for (int i = 0; i < capacity; i++) data[i] = src[i]; }
    void Assign2(const T* src, int n) { Alloc(n); for (int i = 0; i < capacity; i++) data[i] = src[i]; }
    void Fill2(const T& v, int n) { Alloc(n); for (int i = 0; i < capacity; i++) data[i] = v; }
    void Fill(int n, const T& v) { Alloc(n); for (int i = 0; i < capacity; i++) data[i] = v; }
    __forceinline Array& operator=(const Array& o) {
        if (this != &o) {
            int n = o.capacity;
            if (n > 0) {
                const T* src = o.data;
                if (n != capacity) {
                    if (data) delete[] data;
                    capacity = n;
                    data = new (g_allocDesc) T[n];
                }
                for (int i = 0; i < capacity; i++) data[i] = src[i];
            } else if (data) {
                delete[] data;
                capacity = 0;
                data = 0;
            }
        }
        return *this;
    }
    void Grow(int i) { if (i >= capacity) Resize(i + 1); }
    __forceinline void Append(const T& v) { int n = capacity; Resize(n + 1); data[n] = v; }
    void SetSize(int n) { Resize(n); }
};
template<class T> Archive& operator>>(Archive& ar, Array<T>& a) {
    int n; ar.Read(&n, 4); a.Resize(n); if (n > 0) ar.Read(a.data, a.capacity * sizeof(T)); return ar;
}
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    Vec() : count(0), reserved(0) {}
    __forceinline void Reserve(int n, int keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    void SetCount(int n) { Reserve(n, count); count = n; }
    void Grow(int i) { if (i >= count) SetCount(i + 1); }
    __forceinline int PushBack(const T& v) { int n = count; Reserve(n + 1, n); count = n + 1; arr.data[n] = v; return n; }
};

struct FindData {
    unsigned attributes;
    unsigned times[6];
    unsigned sizeHigh, sizeLow;
    unsigned res0, res1;
    char cFileName[260];
    char cAlternateFileName[14];
};
extern "C" __declspec(dllimport) void* __stdcall FindFirstFileA(const char* name, FindData* fd);
extern "C" __declspec(dllimport) int __stdcall FindNextFileA(void* h, FindData* fd);
extern "C" __declspec(dllimport) int __stdcall FindClose(void* h);

struct Str : WS {
    Str(const char* p);                 // 0x467360
    void StripToDirectory();            // 0x469260
};

struct DirListing {
    int pad_0;
    WS path;                            // +0x4
    Vec<WS> dirs;                       // +0x8
    Vec<WS> files;                      // +0x18
    int cur;                            // +0x28
    int cur2;                           // +0x2c
    DirListing(const WS& p, bool withDirs);
};

// FUNCTION: 004924a0
DirListing::DirListing(const WS& p, bool withDirs)
{
    WS pattern(p);
    path = p;
    ((Str&)path).StripToDirectory();
    FindData fd;
    void* h = FindFirstFileA(pattern.s, &fd);
    cur2 = 0;
    cur = 0;
    if (h == (void*)-1) return;
    {
        do {
            Str name(fd.cFileName);
            if (fd.attributes & 0x10) {
                if (withDirs)
                    dirs.PushBack(name);
            } else {
                files.PushBack(name);
            }
        } while (FindNextFileA(h, &fd));
        FindClose(h);
        cur2 = 0;
        cur = 0;
    }
}
