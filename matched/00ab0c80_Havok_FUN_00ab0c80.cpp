// STATUS: MATCH (automatch: template vcallarg)
// DOES: [Physics] Cleans up a loaded object of the Havok class hkStiffSpringChainData without freeing its memory: calls its virtual function 00 with 0.
// NAME: hkStiffSpringChainData_CleanupLoaded
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ab0c80
void Havok_FUN_00ab0c80(S* p)
{
    p->v00(0);
}
