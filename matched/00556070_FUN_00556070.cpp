// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_00556070(int*, const int&); };

// FUNCTION: 00556070
void S::FUN_00556070(int* p, const int& v)
{
    if (p) *p = v;
}
