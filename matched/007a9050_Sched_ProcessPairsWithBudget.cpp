// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE
// DOES: [Lights] Works through the pairs of lights and objects that overlap on all three axes and links them; stops when the time for this frame is used up.
// NAME: sr::srLightManager::ProcessPairs
struct Radix {
    void Update(unsigned* data, int count, int flags);
};
__int64 Timer_Now();
double Timer_ToSeconds(__int64* t);

union Packed { unsigned u; struct { unsigned idx : 20; unsigned w : 10; unsigned r : 2; } b; };
struct Sched {
    char pad0[0x1d8];
    unsigned* data;       // 0x1d8
    int pad1dc;
    int count;            // 0x1e0
    int pos;              // 0x1e4
    int pairs;            // 0x1e8
    Radix radix;          // 0x1ec
    char pad1ed[0x1fc - 0x1ed];
    int* order;           // 0x1fc
    float Visibility(int from, int to);
    void Append(int a, int b);
    void Process(bool force, double start);
};

// FUNCTION: 007a9050
void Sched::Process(bool force, double start)
{
    radix.Update(data, count, 0);
    int i = pos;
    unsigned prev = 0xffffffff;
    int budget = 100;
    while (i < count) {
        unsigned v = data[order[i]];
        unsigned hi = v >> 16;
        if (!force && budget <= 0 && hi != prev) {
            __int64 t = Timer_Now();
            if (!(Timer_ToSeconds(&t) - start < 0.0018f))
                break;
            budget = 100;
        }
        ++i;
        prev = hi;
        int n = 1;
        while (i < count && data[order[i]] == v) {
            ++n;
            ++i;
        }
        if (n == 3) {
            int lo = v & 0xffff;
            float f = Visibility(lo, hi);
            if (f > 0.0f) {
                Append(lo, hi);
                unsigned q = (unsigned)(f * 1023.0);
                Packed pk;
                pk.u = lo;
                pk.b.w = q;
                Append(hi, pk.u);
                pairs++;
            }
        }
        --budget;
    }
    pos = i;
}
