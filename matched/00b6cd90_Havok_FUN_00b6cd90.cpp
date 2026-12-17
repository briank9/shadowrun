// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00b6cd90
void Havok_FUN_00b6cd90(S* p)
{
    p->v00(0);
}
