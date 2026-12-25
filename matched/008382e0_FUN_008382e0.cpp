// STATUS: MATCH
// DOES: [Containers] Returns whether the first 32-bit value of the object is less than that of the given record (unsigned comparison).
struct S {
    int FUN_008382e0(unsigned* o);
};

// FUNCTION: 008382e0
int S::FUN_008382e0(unsigned* o)
{
    return *(unsigned*)this < *o;
}
