// STATUS: MATCH (VS2005 real STL, nested sink arr96; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Fills an array of 64-byte records with a copy of a given list.
// NAME: Array64_AssignRange_0072a820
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
struct R14 { int a[14]; R14& operator=(const R14&); };
template struct Array<R14 >;
template Archive& operator>> <R14 >(Archive&, Array<R14 >&);
struct O14 { int a[14]; O14(); ~O14(); O14& operator=(const O14&); };
template struct Array<O14 >;
template Archive& operator>> <O14 >(Archive&, Array<O14 >&);
struct Q14 { int a[14]; Q14(); Q14& operator=(const Q14&); };
template struct Array<Q14 >;
template Archive& operator>> <Q14 >(Archive&, Array<Q14 >&);
struct R16 { int a[16]; R16& operator=(const R16&); };
template struct Array<R16 >;
template Archive& operator>> <R16 >(Archive&, Array<R16 >&);
struct O16 { int a[16]; O16(); ~O16(); O16& operator=(const O16&); };
template struct Array<O16 >;
template Archive& operator>> <O16 >(Archive&, Array<O16 >&);
struct Q16 { int a[16]; Q16(); Q16& operator=(const Q16&); };
template struct Array<Q16 >;
template Archive& operator>> <Q16 >(Archive&, Array<Q16 >&);

// FUNCTION: 0072a820 ?Assign2@?$Array@UR16@@@@QAEXPBUR16@@H@Z
void tw2_anchor_0072a820() {}
