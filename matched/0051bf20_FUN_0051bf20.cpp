// STATUS: MATCH
struct E8 {
    int a;
    int b;
};

struct S {
    E8* p_0;
    void FUN_0051bf20(E8** out, int k) const;
};

// FUNCTION: 0051bf20
void S::FUN_0051bf20(E8** out, int k) const
{
    *out = p_0 + k;
}
