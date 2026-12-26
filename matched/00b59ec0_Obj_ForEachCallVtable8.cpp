// STATUS: MATCH
// DOES: [Physics] Calls the third function of every listener with one value, last one first.
// NAME: hkCharacterProxy_fireContactPointAdded_00b59ec0
struct ChildNode {
    virtual void v0();
    virtual void v1();
    virtual void v2(unsigned int p);
    virtual void v3(unsigned int p);
};

struct ChildOwner {
    char pad_0[0x80];
    ChildNode** children;
    int count;

    // FUNCTION: 00b59ec0
    void Obj_ForEachCallVtable8(unsigned int p);
};

void ChildOwner::Obj_ForEachCallVtable8(unsigned int p)
{
    for (int i = count - 1; i >= 0; i--) {
        children[i]->v2(p);
    }
}
