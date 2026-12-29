// OLD VERSION, kept for reference, do not work on it: matched/00708090_Array_Assign_0x6c.cpp matches 100%.
// STATUS: 9.1% partial
// DOES: [Lights] Copies an array of 108-byte light probe records, unless it is the same array.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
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
struct S0 { Array<V3 > arr; };
typedef S0& (S0::*PF_S0)(const S0&); PF_S0 G_S0() { return &S0::operator=; }
struct S1 { Array<V3 > arr; int q0; };
typedef S1& (S1::*PF_S1)(const S1&); PF_S1 G_S1() { return &S1::operator=; }
struct S2 { Array<V3 > arr; int q0; int q1; };
typedef S2& (S2::*PF_S2)(const S2&); PF_S2 G_S2() { return &S2::operator=; }
struct S3 { int p0; Array<V3 > arr; };
typedef S3& (S3::*PF_S3)(const S3&); PF_S3 G_S3() { return &S3::operator=; }
struct S4 { int p0; Array<V3 > arr; int q0; };
typedef S4& (S4::*PF_S4)(const S4&); PF_S4 G_S4() { return &S4::operator=; }
struct S5 { int p0; Array<V3 > arr; int q0; int q1; };
typedef S5& (S5::*PF_S5)(const S5&); PF_S5 G_S5() { return &S5::operator=; }
struct S6 { int p0; int p1; Array<V3 > arr; };
typedef S6& (S6::*PF_S6)(const S6&); PF_S6 G_S6() { return &S6::operator=; }
struct S7 { int p0; int p1; Array<V3 > arr; int q0; };
typedef S7& (S7::*PF_S7)(const S7&); PF_S7 G_S7() { return &S7::operator=; }
struct S8 { int p0; int p1; Array<V3 > arr; int q0; int q1; };
typedef S8& (S8::*PF_S8)(const S8&); PF_S8 G_S8() { return &S8::operator=; }
struct S9 { int p0; int p1; int p2; Array<V3 > arr; };
typedef S9& (S9::*PF_S9)(const S9&); PF_S9 G_S9() { return &S9::operator=; }
struct S10 { int p0; int p1; int p2; Array<V3 > arr; int q0; };
typedef S10& (S10::*PF_S10)(const S10&); PF_S10 G_S10() { return &S10::operator=; }
struct S11 { int p0; int p1; int p2; Array<V3 > arr; int q0; int q1; };
typedef S11& (S11::*PF_S11)(const S11&); PF_S11 G_S11() { return &S11::operator=; }
struct S12 { int p0; int p1; int p2; int p3; Array<V3 > arr; };
typedef S12& (S12::*PF_S12)(const S12&); PF_S12 G_S12() { return &S12::operator=; }
struct S13 { int p0; int p1; int p2; int p3; Array<V3 > arr; int q0; };
typedef S13& (S13::*PF_S13)(const S13&); PF_S13 G_S13() { return &S13::operator=; }
struct S14 { int p0; int p1; int p2; int p3; Array<V3 > arr; int q0; int q1; };
typedef S14& (S14::*PF_S14)(const S14&); PF_S14 G_S14() { return &S14::operator=; }
struct S15 { int p0; int p1; int p2; int p3; int p4; Array<V3 > arr; };
typedef S15& (S15::*PF_S15)(const S15&); PF_S15 G_S15() { return &S15::operator=; }
struct S16 { int p0; int p1; int p2; int p3; int p4; Array<V3 > arr; int q0; };
typedef S16& (S16::*PF_S16)(const S16&); PF_S16 G_S16() { return &S16::operator=; }
struct S17 { int p0; int p1; int p2; int p3; int p4; Array<V3 > arr; int q0; int q1; };
typedef S17& (S17::*PF_S17)(const S17&); PF_S17 G_S17() { return &S17::operator=; }
struct S18 { int p0; int p1; int p2; int p3; int p4; int p5; Array<V3 > arr; };
typedef S18& (S18::*PF_S18)(const S18&); PF_S18 G_S18() { return &S18::operator=; }
struct S19 { int p0; int p1; int p2; int p3; int p4; int p5; Array<V3 > arr; int q0; };
typedef S19& (S19::*PF_S19)(const S19&); PF_S19 G_S19() { return &S19::operator=; }
struct S20 { int p0; int p1; int p2; int p3; int p4; int p5; Array<V3 > arr; int q0; int q1; };
typedef S20& (S20::*PF_S20)(const S20&); PF_S20 G_S20() { return &S20::operator=; }
struct S21 { Array<V4 > arr; };
typedef S21& (S21::*PF_S21)(const S21&); PF_S21 G_S21() { return &S21::operator=; }
struct S22 { Array<V4 > arr; int q0; };
typedef S22& (S22::*PF_S22)(const S22&); PF_S22 G_S22() { return &S22::operator=; }
struct S23 { Array<V4 > arr; int q0; int q1; };
typedef S23& (S23::*PF_S23)(const S23&); PF_S23 G_S23() { return &S23::operator=; }
struct S24 { int p0; Array<V4 > arr; };
typedef S24& (S24::*PF_S24)(const S24&); PF_S24 G_S24() { return &S24::operator=; }

// FUNCTION: 00708090 ??4?$Array@UV4@@@@QAEAAU0@ABU0@@Z
void tw2_anchor_007a4960() {}
