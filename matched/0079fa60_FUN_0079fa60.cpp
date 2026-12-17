// STATUS: MATCH (automatch: template index)
struct S {
    char pad_0[0x17c];
    int* f_17c;
    int* FUN_0079fa60(int);
};

// FUNCTION: 0079fa60
int* S::FUN_0079fa60(int i)
{
    return &f_17c[i];
}
