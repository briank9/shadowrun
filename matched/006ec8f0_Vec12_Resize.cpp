// STATUS: MATCH (VS2005 real STL, nested sink arr6; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Reads a list of 12-byte entries, such as the points of a curve, from a stream.
// NAME: Array12_Read_006ec8f0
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
template struct Array<unsigned char >;
template Archive& operator>> <unsigned char >(Archive&, Array<unsigned char >&);
template struct Array<void* >;
template Archive& operator>> <void* >(Archive&, Array<void* >&);
template struct Array<WS >;
template Archive& operator>> <WS >(Archive&, Array<WS >&);
struct P2 { int a[2]; };
template struct Array<P2 >;
template Archive& operator>> <P2 >(Archive&, Array<P2 >&);
struct F2 { float a[2]; };
template struct Array<F2 >;
template Archive& operator>> <F2 >(Archive&, Array<F2 >&);
struct P3 { int a[3]; };
template struct Array<P3 >;
template Archive& operator>> <P3 >(Archive&, Array<P3 >&);

// FUNCTION: 006ec8f0 ??$?5UP3@@@@YAAAUArchive@@AAU0@AAU?$Array@UP3@@@@@Z
void tw2_anchor_006ec8f0() {}
