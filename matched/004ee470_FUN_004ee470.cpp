// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_004ee470(int*, const int&); };

// FUNCTION: 004ee470
void S::FUN_004ee470(int* p, const int& v)
{
    if (p) *p = v;
}
