// STATUS: MATCH (VS2005 real STL, nested sink arr102; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Data] Reads an array of 72-byte records (cells of the light probe tree) from a file.
// NAME: Array72_Read_007a3940
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* p);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
struct WS { char* s;
  long* Rc() const { return (long*)(s - 4); }
  WS() : s(0) {}
  WS(const WS& o) : s(o.s) { if (s) InterlockedIncrement(Rc()); }
  WS& operator=(const WS& o) { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); s = o.s; if (s) InterlockedIncrement(Rc()); return *this; }
  ~WS() { if (s != 0 && InterlockedDecrement(Rc()) == 0) Mem_FreeOrRelease(s - 4, g_heap); } };
struct Archive { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
                 virtual void Read(void* p, int n); };
template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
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
    Array& operator=(const Array& o) { Alloc(o.capacity); for (int i = 0; i < capacity; i++) data[i] = o.data[i]; return *this; }
    void Grow(int i) { if (i >= capacity) Resize(i + 1); }
    void SetSize(int n) { Resize(n); }
};
template<class T> Archive& operator>>(Archive& ar, Array<T>& a) {
    int n; ar.Read(&n, 4); a.Resize(n); if (n > 0) ar.Read(a.data, a.capacity * sizeof(T)); return ar;
}
struct R18 { int a[18]; R18& operator=(const R18&); };
template struct Array<R18 >;
template Archive& operator>> <R18 >(Archive&, Array<R18 >&);
struct O18 { int a[18]; O18(); ~O18(); O18& operator=(const O18&); };
template struct Array<O18 >;
template Archive& operator>> <O18 >(Archive&, Array<O18 >&);
struct Q18 { int a[18]; Q18(); Q18& operator=(const Q18&); };
template struct Array<Q18 >;
template Archive& operator>> <Q18 >(Archive&, Array<Q18 >&);
struct R20 { int a[20]; R20& operator=(const R20&); };
template struct Array<R20 >;
template Archive& operator>> <R20 >(Archive&, Array<R20 >&);
struct O20 { int a[20]; O20(); ~O20(); O20& operator=(const O20&); };
template struct Array<O20 >;
template Archive& operator>> <O20 >(Archive&, Array<O20 >&);
struct Q20 { int a[20]; Q20(); Q20& operator=(const Q20&); };
template struct Array<Q20 >;
template Archive& operator>> <Q20 >(Archive&, Array<Q20 >&);

// FUNCTION: 007a3940 ??$?5UR18@@@@YAAAUArchive@@AAU0@AAU?$Array@UR18@@@@@Z
void tw2_anchor_007a3940() {}
