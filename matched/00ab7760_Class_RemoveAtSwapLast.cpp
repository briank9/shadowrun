// STATUS: MATCH
// DOES: [Physics] Takes an action out of the list of a physics system: gives the reference back and puts the last entry in its place.
// NAME: hkPhysicsSystem_removeAction
struct Elem {
    virtual void Release(int flags);
    short f4;
    short f6;
};
struct Cls {
    char pad_0[0x20];
    Elem** data;
    int count;
    void RemoveAtSwapLast(int idx);
};
// FUNCTION: 00ab7760
void Cls::RemoveAtSwapLast(int idx) {
    Elem* e = data[idx];
    if (e->f4 != 0) {
        e->f6 = e->f6 - 1;
        if (e->f6 == 0) {
            e->Release(1);
        }
    }
    count = count - 1;
    data[idx] = data[count];
}
