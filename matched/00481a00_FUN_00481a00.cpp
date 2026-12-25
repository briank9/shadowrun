// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_00481a00(int*, const int&); };

// FUNCTION: 00481a00
void S::FUN_00481a00(int* p, const int& v)
{
    if (p) *p = v;
}
