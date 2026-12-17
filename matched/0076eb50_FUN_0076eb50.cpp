// STATUS: MATCH (automatch: template getter2)
struct T;
struct S {
    char pad_0[0xb0];
    T* f_b0;
    int FUN_0076eb50();
};
struct T {
    int f_0;
};

// FUNCTION: 0076eb50
int S::FUN_0076eb50()
{
    return f_b0->f_0;
}
