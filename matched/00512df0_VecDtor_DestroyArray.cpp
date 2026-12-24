// STATUS: MATCH (VS2005 real STL, nested sink sdt520; scored symbol on the FUNCTION line)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Rendering] Destroys a list of replaced pictures.
// NAME: TextureOverrides_Destroy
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
    __forceinline void Reserve(int n, int keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    void SetCount(int n) { Reserve(n, count); count = n; }
    void Grow(int i) { if (i >= count) SetCount(i + 1); }
    __forceinline int PushBack(const T& v) { int n = count; Reserve(n + 1, n); count = n + 1; arr.data[n] = v; return n; }
};
struct P2 { int a[2]; }; struct P3 { int a[3]; }; struct P4 { int a[4]; }; struct P16 { int a[16]; };
struct V3 { float x, y, z; V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct S480 { int p0; int p1; Array<V3 > a1; Array<WS > a2; S480(); ~S480(); };
S480::S480() {}
S480::~S480() {}
typedef S480& (S480::*PF_S480)(const S480&); PF_S480 G_S480() { return &S480::operator=; }
struct S481 { int p0; int p1; int p2; Array<V3 > a1; Array<WS > a2; S481(); ~S481(); };
S481::S481() {}
S481::~S481() {}
typedef S481& (S481::*PF_S481)(const S481&); PF_S481 G_S481() { return &S481::operator=; }
struct S482 { Array<V3 > a1; Array<short > a2; S482(); ~S482(); };
S482::S482() {}
S482::~S482() {}
typedef S482& (S482::*PF_S482)(const S482&); PF_S482 G_S482() { return &S482::operator=; }
struct S483 { int p0; Array<V3 > a1; Array<short > a2; S483(); ~S483(); };
S483::S483() {}
S483::~S483() {}
typedef S483& (S483::*PF_S483)(const S483&); PF_S483 G_S483() { return &S483::operator=; }
struct S484 { int p0; int p1; Array<V3 > a1; Array<short > a2; S484(); ~S484(); };
S484::S484() {}
S484::~S484() {}
typedef S484& (S484::*PF_S484)(const S484&); PF_S484 G_S484() { return &S484::operator=; }
struct S485 { int p0; int p1; int p2; Array<V3 > a1; Array<short > a2; S485(); ~S485(); };
S485::S485() {}
S485::~S485() {}
typedef S485& (S485::*PF_S485)(const S485&); PF_S485 G_S485() { return &S485::operator=; }
struct S486 { Array<V3 > a1; Array<char > a2; S486(); ~S486(); };
S486::S486() {}
S486::~S486() {}
typedef S486& (S486::*PF_S486)(const S486&); PF_S486 G_S486() { return &S486::operator=; }
struct S487 { int p0; Array<V3 > a1; Array<char > a2; S487(); ~S487(); };
S487::S487() {}
S487::~S487() {}
typedef S487& (S487::*PF_S487)(const S487&); PF_S487 G_S487() { return &S487::operator=; }
struct S488 { int p0; int p1; Array<V3 > a1; Array<char > a2; S488(); ~S488(); };
S488::S488() {}
S488::~S488() {}
typedef S488& (S488::*PF_S488)(const S488&); PF_S488 G_S488() { return &S488::operator=; }
struct S489 { int p0; int p1; int p2; Array<V3 > a1; Array<char > a2; S489(); ~S489(); };
S489::S489() {}
S489::~S489() {}
typedef S489& (S489::*PF_S489)(const S489&); PF_S489 G_S489() { return &S489::operator=; }
struct S490 { Array<WS > a1; Array<int > a2; S490(); ~S490(); };
S490::S490() {}
S490::~S490() {}
typedef S490& (S490::*PF_S490)(const S490&); PF_S490 G_S490() { return &S490::operator=; }
struct S491 { int p0; Array<WS > a1; Array<int > a2; S491(); ~S491(); };
S491::S491() {}
S491::~S491() {}
typedef S491& (S491::*PF_S491)(const S491&); PF_S491 G_S491() { return &S491::operator=; }
struct S492 { int p0; int p1; Array<WS > a1; Array<int > a2; S492(); ~S492(); };
S492::S492() {}
S492::~S492() {}
typedef S492& (S492::*PF_S492)(const S492&); PF_S492 G_S492() { return &S492::operator=; }
struct S493 { int p0; int p1; int p2; Array<WS > a1; Array<int > a2; S493(); ~S493(); };
S493::S493() {}
S493::~S493() {}
typedef S493& (S493::*PF_S493)(const S493&); PF_S493 G_S493() { return &S493::operator=; }
struct S494 { Array<WS > a1; Array<float > a2; S494(); ~S494(); };
S494::S494() {}
S494::~S494() {}
typedef S494& (S494::*PF_S494)(const S494&); PF_S494 G_S494() { return &S494::operator=; }
struct S495 { int p0; Array<WS > a1; Array<float > a2; S495(); ~S495(); };
S495::S495() {}
S495::~S495() {}
typedef S495& (S495::*PF_S495)(const S495&); PF_S495 G_S495() { return &S495::operator=; }
struct S496 { int p0; int p1; Array<WS > a1; Array<float > a2; S496(); ~S496(); };
S496::S496() {}
S496::~S496() {}
typedef S496& (S496::*PF_S496)(const S496&); PF_S496 G_S496() { return &S496::operator=; }
struct S497 { int p0; int p1; int p2; Array<WS > a1; Array<float > a2; S497(); ~S497(); };
S497::S497() {}
S497::~S497() {}
typedef S497& (S497::*PF_S497)(const S497&); PF_S497 G_S497() { return &S497::operator=; }
struct S498 { Array<WS > a1; Array<P2 > a2; S498(); ~S498(); };
S498::S498() {}
S498::~S498() {}
typedef S498& (S498::*PF_S498)(const S498&); PF_S498 G_S498() { return &S498::operator=; }
struct S499 { int p0; Array<WS > a1; Array<P2 > a2; S499(); ~S499(); };
S499::S499() {}
S499::~S499() {}
typedef S499& (S499::*PF_S499)(const S499&); PF_S499 G_S499() { return &S499::operator=; }
struct S500 { int p0; int p1; Array<WS > a1; Array<P2 > a2; S500(); ~S500(); };
S500::S500() {}
S500::~S500() {}
typedef S500& (S500::*PF_S500)(const S500&); PF_S500 G_S500() { return &S500::operator=; }
struct S501 { int p0; int p1; int p2; Array<WS > a1; Array<P2 > a2; S501(); ~S501(); };
S501::S501() {}
S501::~S501() {}
typedef S501& (S501::*PF_S501)(const S501&); PF_S501 G_S501() { return &S501::operator=; }
struct S502 { Array<WS > a1; Array<P3 > a2; S502(); ~S502(); };
S502::S502() {}
S502::~S502() {}
typedef S502& (S502::*PF_S502)(const S502&); PF_S502 G_S502() { return &S502::operator=; }
struct S503 { int p0; Array<WS > a1; Array<P3 > a2; S503(); ~S503(); };
S503::S503() {}
S503::~S503() {}
typedef S503& (S503::*PF_S503)(const S503&); PF_S503 G_S503() { return &S503::operator=; }
struct S504 { int p0; int p1; Array<WS > a1; Array<P3 > a2; S504(); ~S504(); };
S504::S504() {}
S504::~S504() {}
typedef S504& (S504::*PF_S504)(const S504&); PF_S504 G_S504() { return &S504::operator=; }
struct S505 { int p0; int p1; int p2; Array<WS > a1; Array<P3 > a2; S505(); ~S505(); };
S505::S505() {}
S505::~S505() {}
typedef S505& (S505::*PF_S505)(const S505&); PF_S505 G_S505() { return &S505::operator=; }
struct S506 { Array<WS > a1; Array<P4 > a2; S506(); ~S506(); };
S506::S506() {}
S506::~S506() {}
typedef S506& (S506::*PF_S506)(const S506&); PF_S506 G_S506() { return &S506::operator=; }
struct S507 { int p0; Array<WS > a1; Array<P4 > a2; S507(); ~S507(); };
S507::S507() {}
S507::~S507() {}
typedef S507& (S507::*PF_S507)(const S507&); PF_S507 G_S507() { return &S507::operator=; }
struct S508 { int p0; int p1; Array<WS > a1; Array<P4 > a2; S508(); ~S508(); };
S508::S508() {}
S508::~S508() {}
typedef S508& (S508::*PF_S508)(const S508&); PF_S508 G_S508() { return &S508::operator=; }
struct S509 { int p0; int p1; int p2; Array<WS > a1; Array<P4 > a2; S509(); ~S509(); };
S509::S509() {}
S509::~S509() {}
typedef S509& (S509::*PF_S509)(const S509&); PF_S509 G_S509() { return &S509::operator=; }
struct S510 { Array<WS > a1; Array<P16 > a2; S510(); ~S510(); };
S510::S510() {}
S510::~S510() {}
typedef S510& (S510::*PF_S510)(const S510&); PF_S510 G_S510() { return &S510::operator=; }
struct S511 { int p0; Array<WS > a1; Array<P16 > a2; S511(); ~S511(); };
S511::S511() {}
S511::~S511() {}
typedef S511& (S511::*PF_S511)(const S511&); PF_S511 G_S511() { return &S511::operator=; }
struct S512 { int p0; int p1; Array<WS > a1; Array<P16 > a2; S512(); ~S512(); };
S512::S512() {}
S512::~S512() {}
typedef S512& (S512::*PF_S512)(const S512&); PF_S512 G_S512() { return &S512::operator=; }
struct S513 { int p0; int p1; int p2; Array<WS > a1; Array<P16 > a2; S513(); ~S513(); };
S513::S513() {}
S513::~S513() {}
typedef S513& (S513::*PF_S513)(const S513&); PF_S513 G_S513() { return &S513::operator=; }
struct S514 { Array<WS > a1; Array<V3 > a2; S514(); ~S514(); };
S514::S514() {}
S514::~S514() {}
typedef S514& (S514::*PF_S514)(const S514&); PF_S514 G_S514() { return &S514::operator=; }
struct S515 { int p0; Array<WS > a1; Array<V3 > a2; S515(); ~S515(); };
S515::S515() {}
S515::~S515() {}
typedef S515& (S515::*PF_S515)(const S515&); PF_S515 G_S515() { return &S515::operator=; }
struct S516 { int p0; int p1; Array<WS > a1; Array<V3 > a2; S516(); ~S516(); };
S516::S516() {}
S516::~S516() {}
typedef S516& (S516::*PF_S516)(const S516&); PF_S516 G_S516() { return &S516::operator=; }
struct S517 { int p0; int p1; int p2; Array<WS > a1; Array<V3 > a2; S517(); ~S517(); };
S517::S517() {}
S517::~S517() {}
typedef S517& (S517::*PF_S517)(const S517&); PF_S517 G_S517() { return &S517::operator=; }
struct S518 { Array<WS > a1; Array<WS > a2; S518(); ~S518(); };
S518::S518() {}
S518::~S518() {}
typedef S518& (S518::*PF_S518)(const S518&); PF_S518 G_S518() { return &S518::operator=; }
struct S519 { int p0; Array<WS > a1; Array<WS > a2; S519(); ~S519(); };
S519::S519() {}
S519::~S519() {}
typedef S519& (S519::*PF_S519)(const S519&); PF_S519 G_S519() { return &S519::operator=; }

// FUNCTION: 00512df0 ??1S492@@QAE@XZ
void tw2_anchor_00512df0() {}
