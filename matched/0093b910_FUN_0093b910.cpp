// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_0093b910(int*, const int&); };

// FUNCTION: 0093b910
void S::FUN_0093b910(int* p, const int& v)
{
    if (p) *p = v;
}
