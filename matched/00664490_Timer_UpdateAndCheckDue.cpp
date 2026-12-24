// STATUS: MATCH
// DOES: [Debug] Tells whether the simulation of a bad connection has to hold the next packet back.
// NAME: Netlib::SocketSimulation::MustWait
// NOTE: Tn(x) (x ? x : x) is a no-code knob: it keeps the address of the entry's due time in its own register.
struct Raw { unsigned lo; int hi; };
struct Tm64 { unsigned lo; int hi; Tm64& operator=(const Raw& o){ lo=o.lo; hi=o.hi; return *this; } };
Raw* __cdecl w_timeGetTime(Raw* out);

struct Pkt { char pad[0x18]; unsigned size; };
struct Due { unsigned lo; volatile int hi; };

template<class T> inline T Tn(T x) { return x ? x : x; }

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
                // last entry of a 16-byte-per-entry queue that starts at this+0x30: { Pkt* p; int; Due due; }
                int k = n * 16;
                p = *(Pkt**)((char*)this + k + 0x20);
                dlo = *(unsigned*)((char*)this + k + 0x28);
                Due* due = Tn((Due*)((char*)this + k + 0x28));
                d.hi = due->hi;
            }
            Raw now;
            w_timeGetTime(&now);
            if (elapsed >= (float)((p->size + 7) >> 3) && dlo <= now.lo)
                r = false;
        }
    }
    return r;
}
