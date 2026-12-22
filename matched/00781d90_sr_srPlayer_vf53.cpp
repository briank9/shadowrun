// STATUS: 98.8% first block fixed by J_(&slots[0]) on the .b compare (breaks the base CSE); left: 3rd loop folds [items+edi] load before add (orig mov edx,items; lea eax,[edx+edi]; mov edx,[eax])
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>

struct AllocDesc { void* heap; };
extern AllocDesc g_orderDesc;                           // 0x01942e4c
void* operator new(unsigned int bytes, AllocDesc& d);   // 0x00401401
void* __stdcall Mem_AllocWithTlsHeap(unsigned int n, void* heap);

struct InlineTag {};
inline void* operator new(unsigned int bytes, AllocDesc& d, InlineTag) {
    void* p = Mem_AllocWithTlsHeap(bytes, d.heap);
    if (!p) throw std::bad_alloc();
    return p;
}

struct Hd {
    int a, b;
    bool operator!=(const Hd& o) const { return a != o.a || b != o.b; }
};
extern Hd g_nullHandle;                                 // 0x01277b08
inline bool ValidV(Hd h) { return h.a != g_nullHandle.a || h.b != g_nullHandle.b; }
inline bool Valid(const Hd& h) { return *(volatile int*)&h.a != g_nullHandle.a || *(volatile int*)&h.b != g_nullHandle.b; }

template<class T> __forceinline T J_(T x) { return x ? x : x; }
namespace sr { struct srPlayer; }

struct Net {
    void SendPurchaseWeapon(sr::srPlayer* p, Hd* h, unsigned char idx, int z);   // 0x721300
};
extern Net* g_net;                                      // 0x01279074

void srPlayer_OrderCallback();                          // 0x781c80

struct OrderFormWeapon {
    virtual void v00(); virtual void v01(); virtual void Submit();
    int pad[0x6c / 4];
    OrderFormWeapon(Hd* h, int a, int b, int c, int d, sr::srPlayer* e, void (*cb)());   // 0x888c50
    void SetLink(sr::srPlayer* e, unsigned char which);  // 0x888c90
};

struct WeaponSlot { Hd h; int pad[2]; };
struct Bundle { Hd* items; unsigned char count; char pad[3]; };

namespace sr {
struct srPlayer {
    char pad[0x3a4];
    unsigned char current;     // +0x3a4
    char pad_3a5[3];
    WeaponSlot slots[8];       // +0x3a8
    Bundle* bundles;           // +0x428
    int bundleCount;           // +0x42c
    void vf53();
};

// FUNCTION: 00781d90
void srPlayer::vf53()
{
    if (current != 7 && (slots[current].h.a != g_nullHandle.a || J_(&slots[0])[current].h.b != g_nullHandle.b)) {
        OrderFormWeapon* o = new (g_orderDesc) OrderFormWeapon(&slots[current].h, 1, 0, 0, 0, this, srPlayer_OrderCallback);
        o->SetLink(0, current);
        o->Submit();
    }
    for (unsigned char i = 0; i < 4; i++) {
        if (Valid(slots[i].h) && i != current) {
            OrderFormWeapon* o = new (g_orderDesc, InlineTag()) OrderFormWeapon(&slots[i].h, 1, 0, 0, 0, this, srPlayer_OrderCallback);
            o->SetLink(0, i);
            o->Submit();
        }
    }
    Net* net = g_net;
    int n = bundleCount;
    for (int j = 0; j < n; j++) {
        unsigned char c = bundles[j].count;
        for (unsigned char k = 0; k < c; k++) {
            Hd* h = &bundles[j].items[k];
            if (Valid(*h))
                net->SendPurchaseWeapon(this, h, k, 0);
        }
    }
}
}
