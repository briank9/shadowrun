// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_008c6fd0(int*, const int&); };

// FUNCTION: 008c6fd0
void S::FUN_008c6fd0(int* p, const int& v)
{
    if (p) *p = v;
}
