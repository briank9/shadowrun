// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_005d7130(int*, const int&); };

// FUNCTION: 005d7130
void S::FUN_005d7130(int* p, const int& v)
{
    if (p) *p = v;
}
