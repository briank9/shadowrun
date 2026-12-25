// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_006023a0(int*, const int&); };

// FUNCTION: 006023a0
void S::FUN_006023a0(int* p, const int& v)
{
    if (p) *p = v;
}
