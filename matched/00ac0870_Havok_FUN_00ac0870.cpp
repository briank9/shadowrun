// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00ac0870
void Havok_FUN_00ac0870(S* p)
{
    p->v00(0);
}
