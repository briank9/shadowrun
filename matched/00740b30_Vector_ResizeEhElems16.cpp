// STATUS: MATCH (VS2005 real STL, nested sink arr30; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Data] Reads a list of 16-byte records with text.
// NAME: Archive_ReadRecord16Array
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
    void Grow(int i) { if (i >= capacity) Resize(i + 1); }
    void SetSize(int n) { Resize(n); }
};
template<class T> Archive& operator>>(Archive& ar, Array<T>& a) {
    int n; ar.Read(&n, 4); a.Resize(n); if (n > 0) ar.Read(a.data, a.capacity * sizeof(T)); return ar;
}
struct Q2 { int a[2]; Q2(); Q2& operator=(const Q2&); };
template struct Array<Q2 >;
template Archive& operator>> <Q2 >(Archive&, Array<Q2 >&);
struct O3 { int a[3]; O3(); ~O3(); O3& operator=(const O3&); };
template struct Array<O3 >;
template Archive& operator>> <O3 >(Archive&, Array<O3 >&);
struct Q3 { int a[3]; Q3(); Q3& operator=(const Q3&); };
template struct Array<Q3 >;
template Archive& operator>> <Q3 >(Archive&, Array<Q3 >&);
struct O4 { int a[4]; O4(); ~O4(); O4& operator=(const O4&); };
template struct Array<O4 >;
template Archive& operator>> <O4 >(Archive&, Array<O4 >&);
struct Q4 { int a[4]; Q4(); Q4& operator=(const Q4&); };
template struct Array<Q4 >;
template Archive& operator>> <Q4 >(Archive&, Array<Q4 >&);
struct O6 { int a[6]; O6(); ~O6(); O6& operator=(const O6&); };
template struct Array<O6 >;
template Archive& operator>> <O6 >(Archive&, Array<O6 >&);

// FUNCTION: 00740b30 ??$?5UO4@@@@YAAAUArchive@@AAU0@AAU?$Array@UO4@@@@@Z
void tw2_anchor_00740b30() {}
