// STATUS: 91.4% only the loop is not inverted (ours jmps back to the top test, original repeats the test at the bottom with edx) and the 1000.0 fld is hoisted above the entry test

#include <intrin.h>
template<class T> __forceinline T J_(T x) { return x ? x : x; }
void ExtUse(void*);
struct Time { unsigned lo; int hi; Time() {} Time(const Time& o) : lo(o.lo), hi(o.hi) {} Time& operator=(const Time& o) { lo = o.lo; hi = o.hi; return *this; }
    __forceinline Time Plus(unsigned x) const { Time t(*this); t.lo += x; t.hi = 0; return t; }
    __forceinline Time Plus2(unsigned x) const { Time t; t.lo = lo + x; t.hi = 0; return t; }
    __forceinline Time Plus3(unsigned x) const { Time t(*this); t.Add(x); return t; }
    __forceinline bool Ge(const Time& o) const { return lo >= o.lo; }
    __forceinline bool Lt(const Time& o) const { return lo < o.lo; }
    __forceinline bool GeV(Time o) const { return lo >= o.lo; }
    void Add(unsigned x) { *(unsigned __int64*)this += x; hi = 0; } };
Time w_timeGetTime();                   // 0x6325a0
void* __cdecl Mem_Set(void* p, int v, unsigned n);   // 0x636b80

template<class T> __forceinline volatile T& V_(T& x) { return x; }
__forceinline Time Mk(unsigned x) { Time t; t.lo = x; t.hi = 0; return t; }
__forceinline bool GeU(unsigned a, unsigned b) { if (a >= b) return true; return false; }
__forceinline unsigned Id(unsigned x) { return x; }
struct E1 { unsigned v; E1(unsigned x) : v(x) {} E1(const E1& o) : v(o.v) {} };
__forceinline bool GeE(unsigned a, E1 b) { return a >= b.v; }
__forceinline bool GeER(unsigned a, const E1& b) { return a >= b.v; }
struct Entry { int a; __int64 b; void Clear() { a = 0; b = 0; } };

struct RollingRate {
    char pad_0[0x10];
    Time start;             // +0x10
    Entry cur;              // +0x18
    unsigned maxCount;      // +0x28
    unsigned interval;      // +0x2c
    float initRate;         // +0x30
    int idx;                // +0x34
    Entry entries[20];      // +0x38
    int sumA;               // +0x178
    __int64 sumB;           // +0x180
    unsigned count;         // +0x188
    float rate;             // +0x18c
    __forceinline unsigned Cutoff() const { return start.lo + interval; }
    void Update();
};

// FUNCTION: 0066a0a0
void RollingRate::Update()
{
    Time now = w_timeGetTime();
    if (start.lo == 0 && start.hi == (int)0x80000000) {
        start = now;
    }
    unsigned s = start.lo; unsigned iv = interval;
    Time end; end.lo = s + iv; end.hi = 0;
    if (now.GeV(end)) {
        if ((int)((now.lo - s) / iv) > 20) {
            sumA = 0;
            sumB = 0;
            Mem_Set(entries, 0, sizeof(entries));
            start = now;
            rate = initRate;
            count = maxCount;
            return;
        }
    unsigned c2 = s + iv; while (GeU(now.lo, c2)) {
            sumA -= entries[idx].a;
            sumB -= entries[idx].b;
            sumA += cur.a;
            sumB += cur.b;
            entries[idx] = cur;
            idx = (idx + 1) % 20;
            start.Add(interval);
            cur.a = 0;
            cur.b = 0;
            if (count < maxCount) {
                count += interval;
                rate = (float)(1000.0 / (float)count);
            }
            c2 = start.lo + interval;
    }
    }
}
