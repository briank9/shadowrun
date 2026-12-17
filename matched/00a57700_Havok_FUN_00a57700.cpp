// STATUS: MATCH (automatch: template vcallarg)
struct S {
    virtual void v00(int);
};

// FUNCTION: 00a57700
void Havok_FUN_00a57700(S* p)
{
    p->v00(0);
}
