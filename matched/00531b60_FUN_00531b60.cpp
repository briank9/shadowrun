// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_00531b60(int*, const int&); };

// FUNCTION: 00531b60
void S::FUN_00531b60(int* p, const int& v)
{
    if (p) *p = v;
}
