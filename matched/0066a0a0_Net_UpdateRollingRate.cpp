// STATUS: MATCH
// DOES: [Networking] Updates a rolling transfer rate: ages the 20 time slots, adds the new amount to the current slot and works out the average rate.
struct Time {
    unsigned lo; int hi;
    Time() {}
    Time(const Time& o) : lo(o.lo), hi(o.hi) {} Time& operator=(const Time& o) { lo = o.lo; hi = o.hi; return *this; }
    explicit Time(unsigned v) : lo(v), hi(0) {}
    bool IsUnset() const { return lo == 0 && hi == (int)0x80000000; }
    bool operator>=(const Time& o) const { return !(lo < o.lo); }
    Time operator+(unsigned x) const { return Time(lo + x); }
    Time operator+(const Time& x) const { return Time(lo + x.lo); }
    bool Le(Time o) const { return lo <= o.lo; }
    unsigned operator-(const Time& o) const { return lo - o.lo; }
    void Add(unsigned x) { *(unsigned __int64*)this += x; hi = 0; }
    Time& operator+=(unsigned x) { *(unsigned __int64*)this += x; hi = 0; return *this; }
};
Time w_timeGetTime();                   // 0x6325a0
void* __cdecl Mem_Set(void* p, int v, unsigned n);   // 0x636b80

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
    unsigned Interval() const { return interval; }
    Time End() const { return start + interval; }
    int Steps(const Time& now) const { return (now - start) / interval; }
    void Update();
};

template<class T> __forceinline T J_(T x) { return x ? x : x; }
// FUNCTION: 0066a0a0
void RollingRate::Update()
{
    Time now = w_timeGetTime();
    if (start.IsUnset())
        start = now;
    unsigned s = start.lo; unsigned iv = interval;
    volatile unsigned end = s + iv;  // FILLER: volatile keeps the end time in its stack slot
    if (now.lo >= s + iv) {
        if ((int)((now.lo - s) / iv) > 20) {
            sumA = 0;
            sumB = 0;
            Mem_Set(entries, 0, sizeof(entries));
            start = now;
            rate = initRate;
            count = maxCount;
            return;
        }
        // FILLER: J_ is x ? x : x, no code; keeps the compare as cmp now, end
        if (J_(now.lo) >= end) do {
            sumA -= entries[idx].a;
            sumB -= entries[idx].b;
            sumA += cur.a;
            sumB += cur.b;
            entries[idx] = cur;
            idx = (idx + 1) % 20;
            start.Add(interval);
            cur.a = 0; *(int*)&cur.b = 0; ((int*)&cur.b)[1] = 0;
            if (count < maxCount) {
                count += interval;
                rate = (float)(1000.0 / (float)count);
            }
        } while (now >= start + interval);
    }
}
