// STATUS: MATCH (from scratch, unlisted batch)
// DOES: [Shared] Stores the given values at offsets 0 and 4 of the object.
struct S { int f_0; int f_4; void FUN_004be740(int a, int b); };

// FUNCTION: 004be740
void S::FUN_004be740(int a, int b)
{
    f_0 = a;
    f_4 = b;
}
