// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ac0110
void Havok_FUN_00ac0110(S* p)
{
    p->v00(0);
}
