// STATUS: MATCH
// DOES: [Effects] Gives a group of tracer lines its key and material.
// NAME: sr::SegmentSet::SetMaterial
struct Pair {
    int a;
    int b;
};

struct NodeRefHolder {
    int pad_0[3];
    void AssignNodeRef(int h);
};

struct RefObj {
    char pad_0[0xd4];
    NodeRefHolder sub;
    int f0e0;
    int f0e4;
    void SetRefPairAndAssign(Pair* p, int h);
};

// FUNCTION: 008866f0
void RefObj::SetRefPairAndAssign(Pair* p, int h)
{
    f0e0 = p->a;
    f0e4 = p->b;
    sub.AssignNodeRef(h);
}
