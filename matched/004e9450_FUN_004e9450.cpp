// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_004e9450(int*, const int&); };

// FUNCTION: 004e9450
void S::FUN_004e9450(int* p, const int& v)
{
    if (p) *p = v;
}
