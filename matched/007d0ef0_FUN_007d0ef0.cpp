// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_007d0ef0(int*, const int&); };

// FUNCTION: 007d0ef0
void S::FUN_007d0ef0(int* p, const int& v)
{
    if (p) *p = v;
}
