// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_00490860(int*, const int&); };

// FUNCTION: 00490860
void S::FUN_00490860(int* p, const int& v)
{
    if (p) *p = v;
}
