// STATUS: MATCH
// DOES: [Physics] Adds a phantom to a physics system and takes a reference to it.
// NAME: hkPhysicsSystem_addPhantom
void __cdecl Buffer_GrowDoubleCopy(void* buf, int elemSize);
struct Ref {
    void IncrementIfFlagged();
};
struct Buf {
    int* data;
    unsigned count;
    unsigned capRaw;
};
struct PtrVec {
    char pad_0[0x2c];
    Buf b;
    void PushBack(int p);
};
// FUNCTION: 00ab77e0
void PtrVec::PushBack(int p) {
    if (p != 0) {
        ((Ref*)p)->IncrementIfFlagged();
        Buf* bp = &b;
        if (bp->count == (bp->capRaw & 0x3fffffff)) {
            Buffer_GrowDoubleCopy(bp, 4);
        }
        bp->data[bp->count] = p;
        bp->count = bp->count + 1;
    }
}
