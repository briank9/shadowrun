// STATUS: MATCH (automatch: template construct)
// DOES: [Containers] Copies a record of 4 bytes to a given address, unless the address is null.
struct S { void FUN_0046bd70(int*, const int&); };

// FUNCTION: 0046bd70
void S::FUN_0046bd70(int* p, const int& v)
{
    if (p) *p = v;
}
