// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_004cc500(int*, const int&); };

// FUNCTION: 004cc500
void S::FUN_004cc500(int* p, const int& v)
{
    if (p) *p = v;
}
