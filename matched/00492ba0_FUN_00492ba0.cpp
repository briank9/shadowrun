// STATUS: MATCH (unlisted batch unlisted_3546)
struct S {
    char pad_0[4];
    int v;
    int FUN_00492ba0(const S* o) const;
};

// FUNCTION: 00492ba0
int S::FUN_00492ba0(const S* o) const { int t = *(volatile int*)&o->v; return v - t; }
