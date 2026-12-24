// STATUS: MATCH
// DOES: [Loading] Calls off all file requests of an object and marks it as not loaded.
// NAME: Elemental::Element::CancelRequests
struct RefPtr {
    int* p;
    RefPtr();                                  // 0x00489070
    ~RefPtr();                                 // 0x00489250
    RefPtr& operator=(const RefPtr& o);        // 0x00489230
    void Call(int x);                          // 0x00489150
};
struct RingQueue { RefPtr Pop(); };            // 0x004b5380
struct ItemQueue { void Drain(); };            // 0x004b5090
namespace Adept {
struct SectorMap {
    char pad_0[0x14];
    ItemQueue items;       // 0x14
    char pad_15[0x13];
    RingQueue ring;        // 0x28
    char pad_29[0x5b];
    unsigned flags;        // 0x84
    void vf13();
};
// FUNCTION: 00544530
void SectorMap::vf13() {
    {
        RefPtr p;
        while ((p = ring.Pop()).p != 0) {
            p.Call(1);
        }
    }
    items.Drain();
    flags &= ~0x300u;
}
}
