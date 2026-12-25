// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_0085bb70(int*, const int&); };

// FUNCTION: 0085bb70
void S::FUN_0085bb70(int* p, const int& v)
{
    if (p) *p = v;
}
