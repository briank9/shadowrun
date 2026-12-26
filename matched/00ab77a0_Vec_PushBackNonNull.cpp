// STATUS: MATCH
// DOES: [Physics] Adds a body to a physics system and takes a reference to it.
// NAME: hkPhysicsSystem_addRigidBody
void __cdecl Buffer_GrowDoubleCopy(void* buf, int elemSize);
struct Ref {
    void IncrementIfFlagged();
};
struct Buf {
    int* data;
    unsigned count;
    unsigned capRaw;
};
struct Vec {
    char pad_0[8];
    Buf b;
    void PushBackNonNull(int p);
};
// FUNCTION: 00ab77a0
void Vec::PushBackNonNull(int p) {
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
