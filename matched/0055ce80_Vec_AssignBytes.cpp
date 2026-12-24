// STATUS: MATCH (VS2005 real STL, nested sink sarr250; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Copies a list of bytes with its counters.
// NAME: ByteList_CopyFrom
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
struct S225 { int p0; int p1; int p2; int p3; int p4; Array<short > arr; };
typedef S225& (S225::*PF_S225)(const S225&); PF_S225 G_S225() { return &S225::operator=; }
struct S226 { int p0; int p1; int p2; int p3; int p4; Array<short > arr; int q0; };
typedef S226& (S226::*PF_S226)(const S226&); PF_S226 G_S226() { return &S226::operator=; }
struct S227 { int p0; int p1; int p2; int p3; int p4; Array<short > arr; int q0; int q1; };
typedef S227& (S227::*PF_S227)(const S227&); PF_S227 G_S227() { return &S227::operator=; }
struct S228 { int p0; int p1; int p2; int p3; int p4; int p5; Array<short > arr; };
typedef S228& (S228::*PF_S228)(const S228&); PF_S228 G_S228() { return &S228::operator=; }
struct S229 { int p0; int p1; int p2; int p3; int p4; int p5; Array<short > arr; int q0; };
typedef S229& (S229::*PF_S229)(const S229&); PF_S229 G_S229() { return &S229::operator=; }
struct S230 { int p0; int p1; int p2; int p3; int p4; int p5; Array<short > arr; int q0; int q1; };
typedef S230& (S230::*PF_S230)(const S230&); PF_S230 G_S230() { return &S230::operator=; }
struct S231 { Array<char > arr; };
typedef S231& (S231::*PF_S231)(const S231&); PF_S231 G_S231() { return &S231::operator=; }
struct S232 { Array<char > arr; int q0; };
typedef S232& (S232::*PF_S232)(const S232&); PF_S232 G_S232() { return &S232::operator=; }
struct S233 { Array<char > arr; int q0; int q1; };
typedef S233& (S233::*PF_S233)(const S233&); PF_S233 G_S233() { return &S233::operator=; }
struct S234 { int p0; Array<char > arr; };
typedef S234& (S234::*PF_S234)(const S234&); PF_S234 G_S234() { return &S234::operator=; }
struct S235 { int p0; Array<char > arr; int q0; };
typedef S235& (S235::*PF_S235)(const S235&); PF_S235 G_S235() { return &S235::operator=; }
struct S236 { int p0; Array<char > arr; int q0; int q1; };
typedef S236& (S236::*PF_S236)(const S236&); PF_S236 G_S236() { return &S236::operator=; }
struct S237 { int p0; int p1; Array<char > arr; };
typedef S237& (S237::*PF_S237)(const S237&); PF_S237 G_S237() { return &S237::operator=; }
struct S238 { int p0; int p1; Array<char > arr; int q0; };
typedef S238& (S238::*PF_S238)(const S238&); PF_S238 G_S238() { return &S238::operator=; }
struct S239 { int p0; int p1; Array<char > arr; int q0; int q1; };
typedef S239& (S239::*PF_S239)(const S239&); PF_S239 G_S239() { return &S239::operator=; }
struct S240 { int p0; int p1; int p2; Array<char > arr; };
typedef S240& (S240::*PF_S240)(const S240&); PF_S240 G_S240() { return &S240::operator=; }
struct S241 { int p0; int p1; int p2; Array<char > arr; int q0; };
typedef S241& (S241::*PF_S241)(const S241&); PF_S241 G_S241() { return &S241::operator=; }
struct S242 { int p0; int p1; int p2; Array<char > arr; int q0; int q1; };
typedef S242& (S242::*PF_S242)(const S242&); PF_S242 G_S242() { return &S242::operator=; }
struct S243 { int p0; int p1; int p2; int p3; Array<char > arr; };
typedef S243& (S243::*PF_S243)(const S243&); PF_S243 G_S243() { return &S243::operator=; }
struct S244 { int p0; int p1; int p2; int p3; Array<char > arr; int q0; };
typedef S244& (S244::*PF_S244)(const S244&); PF_S244 G_S244() { return &S244::operator=; }
struct S245 { int p0; int p1; int p2; int p3; Array<char > arr; int q0; int q1; };
typedef S245& (S245::*PF_S245)(const S245&); PF_S245 G_S245() { return &S245::operator=; }
struct S246 { int p0; int p1; int p2; int p3; int p4; Array<char > arr; };
typedef S246& (S246::*PF_S246)(const S246&); PF_S246 G_S246() { return &S246::operator=; }
struct S247 { int p0; int p1; int p2; int p3; int p4; Array<char > arr; int q0; };
typedef S247& (S247::*PF_S247)(const S247&); PF_S247 G_S247() { return &S247::operator=; }
struct S248 { int p0; int p1; int p2; int p3; int p4; Array<char > arr; int q0; int q1; };
typedef S248& (S248::*PF_S248)(const S248&); PF_S248 G_S248() { return &S248::operator=; }
struct S249 { int p0; int p1; int p2; int p3; int p4; int p5; Array<char > arr; };
typedef S249& (S249::*PF_S249)(const S249&); PF_S249 G_S249() { return &S249::operator=; }

// FUNCTION: 0055ce80 ??4S237@@QAEAAU0@ABU0@@Z
void tw2_anchor_0055ce80() {}
