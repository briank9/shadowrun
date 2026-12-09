// STATUS: 20.0% structure/tail match; original spills cutoff (s+iv) to [esp+0x10] and reloads it for the loop-entry test, ours recomputes add ebx,ecx (2-insn shift)
struct Time { unsigned lo; int hi; Time() {} Time(const Time& o) : lo(o.lo), hi(o.hi) {} Time& operator=(const Time& o) { lo = o.lo; hi = o.hi; return *this; }
    void Add(unsigned x) { *(unsigned __int64*)this += x; hi = 0; } };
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
    void Update();
};

// FUNCTION: 0066a0a0
void RollingRate::Update()
{
    Time now = w_timeGetTime();
    if (start.lo == 0 && start.hi == (int)0x80000000) {
        start = now;
    }
    unsigned s = start.lo;
    unsigned iv = interval;
    unsigned cutoff = s + iv;
    if (now.lo >= cutoff) {
        if ((int)((now.lo - s) / iv) > 20) {
            sumA = 0;
            sumB = 0;
            Mem_Set(entries, 0, sizeof(entries));
            start = now;
            rate = initRate;
            count = maxCount;
            return;
        }
    while (now.lo >= start.lo + interval) {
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
    }
    }
}
