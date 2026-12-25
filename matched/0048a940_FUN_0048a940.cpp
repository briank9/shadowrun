// STATUS: MATCH
// DOES: [Memory] Sets the start values of a memory block header: number 0x7000 of the low part and the kind 0x20.
// FUNCTION: 0048a940 ?Init@BF@@QAEPAU1@XZ
struct BF {
    unsigned v;
    BF* Init() {
        v = (v & 0xffff7000u) | 0x7000u;
        ((unsigned char*)this)[2] = 0;
        v = (*(volatile unsigned*)&v & 0xffffffu) | 0x20000000u;
        return this;
    }
};
typedef BF* (BF::*InitFn)();
InitFn UseInit() { return &BF::Init; }
