// STATUS: MATCH (unlisted batch unlisted_3636)
// DOES: [Containers] Returns whether the first 32-bit value of the object is less than that of the given record (unsigned comparison).
struct S {
    unsigned v;
    int FUN_009731a0(const unsigned* o);
};

// FUNCTION: 009731a0
int S::FUN_009731a0(const unsigned* o) { return v < *o; }
