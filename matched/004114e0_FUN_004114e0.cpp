// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004114e0(int*, const int&); };

// FUNCTION: 004114e0
void S::FUN_004114e0(int* p, const int& v)
{
    if (p) *p = v;
}
