// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Network] Drops all waiting shots for one client and deletes those that nobody needs any more.
// NAME: sr::WeaponUpdate::ResetClient
// NOTE: no-code knob Tn (x ? x : x): on `it + 1` it stops cl from keeping `it + 1` as a second loop variable for the
// erase, on `c->bit` it moves the scratch registers by one.
// sr::WeaponUpdate::vf0B: base vf0B, then clear this client's bit in every pending update; updates nobody needs any
// more are destroyed and erased.
#define _SECURE_SCL 0
#include <vector>

template<class T> inline T Tn(T x) { return x ? x : x; }

extern void* DAT_011e86d8;                                      // heap
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();  // 0x466680

namespace Netlib {
struct Bitstream {
    char pad_0[0x14];
    void SetFlagOne4();   // 0x65d1c0
    ~Bitstream();         // 0x65df80
};
}

struct Pending {
    unsigned mask;        // one bit per client that still needs this update
    int f4;
    Netlib::Bitstream bs;
    ~Pending() { bs.SetFlagOne4(); }
    static void operator delete(void* p) { Mem_FreeOrRelease(p, DAT_011e86d8); }
};

struct Client { char pad_0[0x44]; int bit; };

namespace sr {
struct NetUpdate {
    void vf0B(Client* c); // 0x85cdb0
};
struct WeaponUpdate : NetUpdate {
    char pad_0[0x278];
    std::vector<Pending*> pending;   // +0x278
    void vf0B(Client* c);
};

// FUNCTION: 0093dda0
void WeaponUpdate::vf0B(Client* c)
{
    NetUpdate::vf0B(c);
    Pending** it = &*pending.begin();
    while (it != &*pending.end()) {
        Pending* p = *it;
        p->mask &= ~(1 << Tn(c->bit));
        if (p->mask == 0) {
            delete p;
            pending.erase(std::vector<Pending*>::iterator(it));
        } else {
            it = Tn(it + 1);
        }
    }
}
}
