// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_0082ac30(int*, const int&); };

// FUNCTION: 0082ac30
void S::FUN_0082ac30(int* p, const int& v)
{
    if (p) *p = v;
}
