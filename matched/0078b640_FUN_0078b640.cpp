// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_0078b640(int*, const int&); };

// FUNCTION: 0078b640
void S::FUN_0078b640(int* p, const int& v)
{
    if (p) *p = v;
}
