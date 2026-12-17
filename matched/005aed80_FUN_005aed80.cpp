// STATUS: MATCH (automatch: template construct)
struct S { void FUN_005aed80(int*, const int&); };

// FUNCTION: 005aed80
void S::FUN_005aed80(int* p, const int& v)
{
    if (p) *p = v;
}
