// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00abe370
void Havok_FUN_00abe370(S* p)
{
    p->v00(0);
}
