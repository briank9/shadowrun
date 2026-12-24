// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Notes that shots were sent to a client and deletes those that nobody needs any more.
// NAME: sr::WeaponUpdate::OnSent
// NOTE: no-code knob: Tn (x ? x : x) on the iterator step only steers register choice.
// sr::WeaponUpdate::vf05: base vf05, then clear this client's bit in every pending update; updates nobody needs any
// more are destroyed and erased (stops after 9 still-pending ones).
#define _SECURE_SCL 0
#include <vector>

template<class T> inline T Tn(T x) { return x ? x : x; }

extern void* DAT_011e86d8;                                      // heap
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();  // 0x466680

struct Pending {
    unsigned mask;        // one bit per client that still needs this update
    void Reset();         // 0x93b390
    ~Pending() { Reset(); }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct Client { char pad_0[0x50]; int bit; };

namespace sr {
struct NetUpdate {
    void vf05(int a, int b, Client* c);                // 0x85cd80
};
struct WeaponUpdate : NetUpdate {
    char pad_0[0x278];
    std::vector<Pending*> pending;   // +0x278
    void vf05(int a, int b, Client* c);
};

// FUNCTION: 0093dcf0
void WeaponUpdate::vf05(int a, int b, Client* c)
{
    NetUpdate::vf05(a, b, c);
    int n = 0;
    Pending** it = &*pending.begin();
    while (it != &*pending.end()) {
        Pending* p = *it;
        unsigned bit = 1 << c->bit;
        if (p->mask & bit) {
            p->mask &= ~bit;
            if (p->mask == 0) {
                delete p;
                pending.erase(std::vector<Pending*>::iterator(it));
                continue;
            }
            if (n == 8) return;
            n++;
        }
        it = Tn(it + 1);
    }
}
}
