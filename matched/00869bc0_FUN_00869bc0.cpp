// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00869bc0(int*, const int&); };

// FUNCTION: 00869bc0
void S::FUN_00869bc0(int* p, const int& v)
{
    if (p) *p = v;
}
