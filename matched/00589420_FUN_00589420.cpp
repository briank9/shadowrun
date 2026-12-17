// STATUS: MATCH
struct E8 {
    int a;
    int b;
};

struct S {
    E8* p_0;
    void FUN_00589420(E8** out, int k) const;
};

// FUNCTION: 00589420
void S::FUN_00589420(E8** out, int k) const
{
    *out = p_0 + k;
}
