// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_007eab30(int*, const int&); };

// FUNCTION: 007eab30
void S::FUN_007eab30(int* p, const int& v)
{
    if (p) *p = v;
}
