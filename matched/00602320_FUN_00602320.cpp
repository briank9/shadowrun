// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_00602320(int*, const int&); };

// FUNCTION: 00602320
void S::FUN_00602320(int* p, const int& v)
{
    if (p) *p = v;
}
