// STATUS: 93.2% (234/234B); struct E { Pkt* p; int pad; Due due; } pointer access aligns all code before 0x7f and after 0x95 byte-for-byte; only address folding (n+2)<<4 vs (n<<4)+0x20 differs
struct Raw { unsigned lo; int hi; };
struct Tm64 { unsigned lo; int hi; Tm64& operator=(const Raw& o){ lo=o.lo; hi=o.hi; return *this; } };
Raw* __cdecl w_timeGetTime(Raw* out);

struct Pkt { char pad[0x18]; unsigned size; };
struct Due { unsigned lo; volatile int hi; };

struct Timer {
    char pad_0[0x10];
    Tm64 last;
    int pad18;
    float rate;
    float elapsed;
    int pad24;
    int count;
    bool UpdateAndCheckDue();
};

// FUNCTION: 00664490
bool Timer::UpdateAndCheckDue() {
    bool r = true;
    if (count != 0) {
        union { Raw t; Due d; };
        w_timeGetTime(&t);
        elapsed = (float)(int)(t.lo - last.lo) * rate / 1000.0 + elapsed;
        last = t;
        if (count != 0) {
            unsigned dlo = 0;
            Pkt* p = 0;
            d.hi = 0x80000000;
            int n = count;
            if (n != 0) {
                struct E { Pkt* p; int pad; Due due; };
                E* e = (E*)((char*)this + 0x20) + n;
                p = e->p;
                dlo = e->due.lo;
                d.hi = e->due.hi;
            }
            Raw now;
            w_timeGetTime(&now);
            if (elapsed >= (float)((p->size + 7) >> 3) && dlo <= now.lo)
                r = false;
        }
    }
    return r;
}
