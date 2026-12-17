// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004db570(int*, const int&); };

// FUNCTION: 004db570
void S::FUN_004db570(int* p, const int& v)
{
    if (p) *p = v;
}
