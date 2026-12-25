// STATUS: MATCH (unlisted batch unlisted_3543)
// DOES: [Containers] Returns whether the first 32-bit value of the object is less than that of the given record (unsigned comparison).
struct S {
    unsigned v;
    int FUN_00442000(const unsigned* o);
};

// FUNCTION: 00442000
int S::FUN_00442000(const unsigned* o) { return v < *o; }
