// STATUS: 65.2% out pointer is loaded before the compare; original loads it after sete (cl)
struct Y { int v; };
struct X { Y* y; };
struct S {
    X* x;
    int n;
    void Havok_FUN_00ad1940(bool* out);
};

// FUNCTION: 00ad1940
void S::Havok_FUN_00ad1940(bool* out)
{
    if (x->y->v == -n) *out = true; else *out = false;
}
