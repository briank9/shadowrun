// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00531bb0(int*, const int&); };

// FUNCTION: 00531bb0
void S::FUN_00531bb0(int* p, const int& v)
{
    if (p) *p = v;
}
