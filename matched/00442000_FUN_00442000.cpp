// STATUS: MATCH (unlisted batch unlisted_3543)
struct S {
    unsigned v;
    int FUN_00442000(const unsigned* o);
};

// FUNCTION: 00442000
int S::FUN_00442000(const unsigned* o) { return v < *o; }
