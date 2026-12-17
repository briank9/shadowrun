// STATUS: MATCH
struct S {
    int FUN_008382e0(unsigned* o);
};

// FUNCTION: 008382e0
int S::FUN_008382e0(unsigned* o)
{
    return *(unsigned*)this < *o;
}
