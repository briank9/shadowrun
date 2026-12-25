// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_00869b10(int*, const int&); };

// FUNCTION: 00869b10
void S::FUN_00869b10(int* p, const int& v)
{
    if (p) *p = v;
}
