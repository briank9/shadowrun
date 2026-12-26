// STATUS: MATCH
// DOES: [Physics] Returns the argument plus the object.
// NAME: Havok_Get_Computed_00b0c420
struct S {
    int FUN_00b0c420(int a);
};

// FUNCTION: 00b0c420
int S::FUN_00b0c420(int a)
{
    return (int)this + a;
}
