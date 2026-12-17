// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x44];
    int f_44;
    int FUN_006e9a90();
};

// FUNCTION: 006e9a90
int S::FUN_006e9a90()
{
    return f_44;
}
