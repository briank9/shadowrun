// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00617710
void FUN_00617710(S* p)
{
    p->v00(0);
}
