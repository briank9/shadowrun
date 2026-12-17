// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00531b60(int*, const int&); };

// FUNCTION: 00531b60
void S::FUN_00531b60(int* p, const int& v)
{
    if (p) *p = v;
}
