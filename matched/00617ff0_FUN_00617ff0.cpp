// STATUS: MATCH (automatch: template vcallarg)
// DOES: [Core] Calls virtual function 0 of the given object with zero, which destroys it without freeing its memory.
struct S {
    virtual void v00(int);
};

// FUNCTION: 00617ff0
void FUN_00617ff0(S* p)
{
    p->v00(0);
}
