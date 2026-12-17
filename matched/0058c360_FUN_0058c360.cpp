// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x9c];
    int f_9c;
    int* FUN_0058c360();
};

// FUNCTION: 0058c360
int* S::FUN_0058c360()
{
    return &f_9c;
}
