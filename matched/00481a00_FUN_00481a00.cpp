// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00481a00(int*, const int&); };

// FUNCTION: 00481a00
void S::FUN_00481a00(int* p, const int& v)
{
    if (p) *p = v;
}
