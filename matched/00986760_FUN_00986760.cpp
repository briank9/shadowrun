// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_00986760(int*, const int&); };

// FUNCTION: 00986760
void S::FUN_00986760(int* p, const int& v)
{
    if (p) *p = v;
}
