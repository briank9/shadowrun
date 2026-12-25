// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_00753d70(int*, const int&); };

// FUNCTION: 00753d70
void S::FUN_00753d70(int* p, const int& v)
{
    if (p) *p = v;
}
