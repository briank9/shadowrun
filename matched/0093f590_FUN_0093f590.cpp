// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_0093f590(int*, const int&); };

// FUNCTION: 0093f590
void S::FUN_0093f590(int* p, const int& v)
{
    if (p) *p = v;
}
