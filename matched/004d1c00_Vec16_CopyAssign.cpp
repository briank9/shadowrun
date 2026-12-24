// STATUS: MATCH (VS2005 real STL, nested sink sarr50; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Copies a list of 16-byte entries.
// NAME: Array16_CopyList_004d1c00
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
struct S25 { int p0; Array<V4 > arr; int q0; };
typedef S25& (S25::*PF_S25)(const S25&); PF_S25 G_S25() { return &S25::operator=; }
struct S26 { int p0; Array<V4 > arr; int q0; int q1; };
typedef S26& (S26::*PF_S26)(const S26&); PF_S26 G_S26() { return &S26::operator=; }
struct S27 { int p0; int p1; Array<V4 > arr; };
typedef S27& (S27::*PF_S27)(const S27&); PF_S27 G_S27() { return &S27::operator=; }
struct S28 { int p0; int p1; Array<V4 > arr; int q0; };
typedef S28& (S28::*PF_S28)(const S28&); PF_S28 G_S28() { return &S28::operator=; }
struct S29 { int p0; int p1; Array<V4 > arr; int q0; int q1; };
typedef S29& (S29::*PF_S29)(const S29&); PF_S29 G_S29() { return &S29::operator=; }
struct S30 { int p0; int p1; int p2; Array<V4 > arr; };
typedef S30& (S30::*PF_S30)(const S30&); PF_S30 G_S30() { return &S30::operator=; }
struct S31 { int p0; int p1; int p2; Array<V4 > arr; int q0; };
typedef S31& (S31::*PF_S31)(const S31&); PF_S31 G_S31() { return &S31::operator=; }
struct S32 { int p0; int p1; int p2; Array<V4 > arr; int q0; int q1; };
typedef S32& (S32::*PF_S32)(const S32&); PF_S32 G_S32() { return &S32::operator=; }
struct S33 { int p0; int p1; int p2; int p3; Array<V4 > arr; };
typedef S33& (S33::*PF_S33)(const S33&); PF_S33 G_S33() { return &S33::operator=; }
struct S34 { int p0; int p1; int p2; int p3; Array<V4 > arr; int q0; };
typedef S34& (S34::*PF_S34)(const S34&); PF_S34 G_S34() { return &S34::operator=; }
struct S35 { int p0; int p1; int p2; int p3; Array<V4 > arr; int q0; int q1; };
typedef S35& (S35::*PF_S35)(const S35&); PF_S35 G_S35() { return &S35::operator=; }
struct S36 { int p0; int p1; int p2; int p3; int p4; Array<V4 > arr; };
typedef S36& (S36::*PF_S36)(const S36&); PF_S36 G_S36() { return &S36::operator=; }
struct S37 { int p0; int p1; int p2; int p3; int p4; Array<V4 > arr; int q0; };
typedef S37& (S37::*PF_S37)(const S37&); PF_S37 G_S37() { return &S37::operator=; }
struct S38 { int p0; int p1; int p2; int p3; int p4; Array<V4 > arr; int q0; int q1; };
typedef S38& (S38::*PF_S38)(const S38&); PF_S38 G_S38() { return &S38::operator=; }
struct S39 { int p0; int p1; int p2; int p3; int p4; int p5; Array<V4 > arr; };
typedef S39& (S39::*PF_S39)(const S39&); PF_S39 G_S39() { return &S39::operator=; }
struct S40 { int p0; int p1; int p2; int p3; int p4; int p5; Array<V4 > arr; int q0; };
typedef S40& (S40::*PF_S40)(const S40&); PF_S40 G_S40() { return &S40::operator=; }
struct S41 { int p0; int p1; int p2; int p3; int p4; int p5; Array<V4 > arr; int q0; int q1; };
typedef S41& (S41::*PF_S41)(const S41&); PF_S41 G_S41() { return &S41::operator=; }
struct S42 { Array<V2 > arr; };
typedef S42& (S42::*PF_S42)(const S42&); PF_S42 G_S42() { return &S42::operator=; }
struct S43 { Array<V2 > arr; int q0; };
typedef S43& (S43::*PF_S43)(const S43&); PF_S43 G_S43() { return &S43::operator=; }
struct S44 { Array<V2 > arr; int q0; int q1; };
typedef S44& (S44::*PF_S44)(const S44&); PF_S44 G_S44() { return &S44::operator=; }
struct S45 { int p0; Array<V2 > arr; };
typedef S45& (S45::*PF_S45)(const S45&); PF_S45 G_S45() { return &S45::operator=; }
struct S46 { int p0; Array<V2 > arr; int q0; };
typedef S46& (S46::*PF_S46)(const S46&); PF_S46 G_S46() { return &S46::operator=; }
struct S47 { int p0; Array<V2 > arr; int q0; int q1; };
typedef S47& (S47::*PF_S47)(const S47&); PF_S47 G_S47() { return &S47::operator=; }
struct S48 { int p0; int p1; Array<V2 > arr; };
typedef S48& (S48::*PF_S48)(const S48&); PF_S48 G_S48() { return &S48::operator=; }
struct S49 { int p0; int p1; Array<V2 > arr; int q0; };
typedef S49& (S49::*PF_S49)(const S49&); PF_S49 G_S49() { return &S49::operator=; }

// FUNCTION: 004d1c00 ??4S27@@QAEAAU0@ABU0@@Z
void tw2_anchor_004d1c00() {}
