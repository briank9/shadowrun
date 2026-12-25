// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_008f0a00(int*, const int&); };

// FUNCTION: 008f0a00
void S::FUN_008f0a00(int* p, const int& v)
{
    if (p) *p = v;
}
