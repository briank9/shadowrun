// STATUS: MATCH
// DOES: [Network] Hands a reported shot to all listeners that send weapon updates.
// NAME: sr::Weapon::ForwardShotRecord
struct Range {
    int a;
    int first;
    int last;
};
struct Elem {
    void Ctor(int p);
};
struct Inner {
    void CopyPairFrom(Range* r);
};
struct Holder {
    char pad_0[0x3a8];
    void ForEachCtorCall(int p1, int p2);
};
// FUNCTION: 008975e0
void Holder::ForEachCtorCall(int p1, int p2) {
    Range r;
    ((Inner*)((char*)this + 0x3a8))->CopyPairFrom(&r);
    int* p = (int*)r.first;
    int* end = (int*)r.last;
    while (p != end) {
        int* q = p;
        p = p + 1;
        ((Elem*)*q)->Ctor(p1);
    }
}
