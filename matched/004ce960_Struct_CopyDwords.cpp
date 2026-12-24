// STATUS: MATCH (VS2005 real STL, nested sink sarr75; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Math] Copies a 4x4 matrix.
// NAME: Matrix4x4_Copy_004ce960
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
    void SetSize(int n) { Resize(n); }
};
template<class T> Archive& operator>>(Archive& ar, Array<T>& a) {
    int n; ar.Read(&n, 4); a.Resize(n); if (n > 0) ar.Read(a.data, a.capacity * sizeof(T)); return ar;
}
struct P2 { int a[2]; }; struct P3 { int a[3]; }; struct P4 { int a[4]; }; struct P16 { int a[16]; }; struct F3 { float a[3]; }; struct F4 { float a[4]; }; struct F16 { float a[16]; };
struct R4 { int a[4]; R4& operator=(const R4&); }; struct R1 { int a; R1& operator=(const R1&); };
struct V3 { float x, y, z; V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct V4 { float x, y, z, w; V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct V2 { float x, y; V2& operator=(const V2& o) { x = o.x; y = o.y; return *this; } };
struct M16 { float m[16]; M16& operator=(const M16& o) { m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3]; m[4] = o.m[4]; m[5] = o.m[5]; m[6] = o.m[6]; m[7] = o.m[7]; m[8] = o.m[8]; m[9] = o.m[9]; m[10] = o.m[10]; m[11] = o.m[11]; m[12] = o.m[12]; m[13] = o.m[13]; m[14] = o.m[14]; m[15] = o.m[15]; return *this; } };
struct M12 { float m[12]; M12& operator=(const M12& o) { m[0] = o.m[0]; m[1] = o.m[1]; m[2] = o.m[2]; m[3] = o.m[3]; m[4] = o.m[4]; m[5] = o.m[5]; m[6] = o.m[6]; m[7] = o.m[7]; m[8] = o.m[8]; m[9] = o.m[9]; m[10] = o.m[10]; m[11] = o.m[11]; return *this; } };
struct S50 { int p0; int p1; Array<V2 > arr; int q0; int q1; };
typedef S50& (S50::*PF_S50)(const S50&); PF_S50 G_S50() { return &S50::operator=; }
struct S51 { int p0; int p1; int p2; Array<V2 > arr; };
typedef S51& (S51::*PF_S51)(const S51&); PF_S51 G_S51() { return &S51::operator=; }
struct S52 { int p0; int p1; int p2; Array<V2 > arr; int q0; };
typedef S52& (S52::*PF_S52)(const S52&); PF_S52 G_S52() { return &S52::operator=; }
struct S53 { int p0; int p1; int p2; Array<V2 > arr; int q0; int q1; };
typedef S53& (S53::*PF_S53)(const S53&); PF_S53 G_S53() { return &S53::operator=; }
struct S54 { int p0; int p1; int p2; int p3; Array<V2 > arr; };
typedef S54& (S54::*PF_S54)(const S54&); PF_S54 G_S54() { return &S54::operator=; }
struct S55 { int p0; int p1; int p2; int p3; Array<V2 > arr; int q0; };
typedef S55& (S55::*PF_S55)(const S55&); PF_S55 G_S55() { return &S55::operator=; }
struct S56 { int p0; int p1; int p2; int p3; Array<V2 > arr; int q0; int q1; };
typedef S56& (S56::*PF_S56)(const S56&); PF_S56 G_S56() { return &S56::operator=; }
struct S57 { int p0; int p1; int p2; int p3; int p4; Array<V2 > arr; };
typedef S57& (S57::*PF_S57)(const S57&); PF_S57 G_S57() { return &S57::operator=; }
struct S58 { int p0; int p1; int p2; int p3; int p4; Array<V2 > arr; int q0; };
typedef S58& (S58::*PF_S58)(const S58&); PF_S58 G_S58() { return &S58::operator=; }
struct S59 { int p0; int p1; int p2; int p3; int p4; Array<V2 > arr; int q0; int q1; };
typedef S59& (S59::*PF_S59)(const S59&); PF_S59 G_S59() { return &S59::operator=; }
struct S60 { int p0; int p1; int p2; int p3; int p4; int p5; Array<V2 > arr; };
typedef S60& (S60::*PF_S60)(const S60&); PF_S60 G_S60() { return &S60::operator=; }
struct S61 { int p0; int p1; int p2; int p3; int p4; int p5; Array<V2 > arr; int q0; };
typedef S61& (S61::*PF_S61)(const S61&); PF_S61 G_S61() { return &S61::operator=; }
struct S62 { int p0; int p1; int p2; int p3; int p4; int p5; Array<V2 > arr; int q0; int q1; };
typedef S62& (S62::*PF_S62)(const S62&); PF_S62 G_S62() { return &S62::operator=; }
struct S63 { Array<M16 > arr; };
typedef S63& (S63::*PF_S63)(const S63&); PF_S63 G_S63() { return &S63::operator=; }
struct S64 { Array<M16 > arr; int q0; };
typedef S64& (S64::*PF_S64)(const S64&); PF_S64 G_S64() { return &S64::operator=; }
struct S65 { Array<M16 > arr; int q0; int q1; };
typedef S65& (S65::*PF_S65)(const S65&); PF_S65 G_S65() { return &S65::operator=; }
struct S66 { int p0; Array<M16 > arr; };
typedef S66& (S66::*PF_S66)(const S66&); PF_S66 G_S66() { return &S66::operator=; }
struct S67 { int p0; Array<M16 > arr; int q0; };
typedef S67& (S67::*PF_S67)(const S67&); PF_S67 G_S67() { return &S67::operator=; }
struct S68 { int p0; Array<M16 > arr; int q0; int q1; };
typedef S68& (S68::*PF_S68)(const S68&); PF_S68 G_S68() { return &S68::operator=; }
struct S69 { int p0; int p1; Array<M16 > arr; };
typedef S69& (S69::*PF_S69)(const S69&); PF_S69 G_S69() { return &S69::operator=; }
struct S70 { int p0; int p1; Array<M16 > arr; int q0; };
typedef S70& (S70::*PF_S70)(const S70&); PF_S70 G_S70() { return &S70::operator=; }
struct S71 { int p0; int p1; Array<M16 > arr; int q0; int q1; };
typedef S71& (S71::*PF_S71)(const S71&); PF_S71 G_S71() { return &S71::operator=; }
struct S72 { int p0; int p1; int p2; Array<M16 > arr; };
typedef S72& (S72::*PF_S72)(const S72&); PF_S72 G_S72() { return &S72::operator=; }
struct S73 { int p0; int p1; int p2; Array<M16 > arr; int q0; };
typedef S73& (S73::*PF_S73)(const S73&); PF_S73 G_S73() { return &S73::operator=; }
struct S74 { int p0; int p1; int p2; Array<M16 > arr; int q0; int q1; };
typedef S74& (S74::*PF_S74)(const S74&); PF_S74 G_S74() { return &S74::operator=; }

// FUNCTION: 004ce960 ??4M16@@QAEAAU0@ABU0@@Z
void tw2_anchor_004ce960() {}
