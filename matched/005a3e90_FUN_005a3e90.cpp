// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_005a3e90(int*, const int&); };

// FUNCTION: 005a3e90
void S::FUN_005a3e90(int* p, const int& v)
{
    if (p) *p = v;
}
