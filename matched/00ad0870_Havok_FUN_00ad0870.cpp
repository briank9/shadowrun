// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Joins two records of sizes for the solver: the largest of the first value, sums of the others.
// NAME: hkConstraintInfo_Merge_00ad0870
struct Unl6894_BB {
    int a;
    int b;
    int c;
    int d;
    void Merge(const Unl6894_BB* o);
};

// FUNCTION: 00ad0870
void Unl6894_BB::Merge(const Unl6894_BB* o) {
    int t = a;
    int v = o->a;
    if (t > v) v = t;
    a = v;
    int w = o->b;
    if (v <= w) v = w;
    a = v;
    b += o->b;
    c += o->c;
    d += o->d;
}
