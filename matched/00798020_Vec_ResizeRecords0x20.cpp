// STATUS: MATCH (VS2005 real STL, nested sink arr18; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Data] Reads an array of 32-byte records from a file.
// NAME: Array32_Read_00798020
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
struct F6 { float a[6]; };
template struct Array<F6 >;
template Archive& operator>> <F6 >(Archive&, Array<F6 >&);
struct P8 { int a[8]; };
template struct Array<P8 >;
template Archive& operator>> <P8 >(Archive&, Array<P8 >&);
struct F8 { float a[8]; };
template struct Array<F8 >;
template Archive& operator>> <F8 >(Archive&, Array<F8 >&);
struct P10 { int a[10]; };
template struct Array<P10 >;
template Archive& operator>> <P10 >(Archive&, Array<P10 >&);
struct F10 { float a[10]; };
template struct Array<F10 >;
template Archive& operator>> <F10 >(Archive&, Array<F10 >&);
struct P12 { int a[12]; };
template struct Array<P12 >;
template Archive& operator>> <P12 >(Archive&, Array<P12 >&);

// FUNCTION: 00798020 ??$?5UF8@@@@YAAAUArchive@@AAU0@AAU?$Array@UF8@@@@@Z
void tw2_anchor_00798020() {}
