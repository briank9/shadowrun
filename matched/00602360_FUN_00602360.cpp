// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_00602360(int*, const int&); };

// FUNCTION: 00602360
void S::FUN_00602360(int* p, const int& v)
{
    if (p) *p = v;
}
