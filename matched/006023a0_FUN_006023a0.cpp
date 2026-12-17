// STATUS: MATCH (automatch: template construct)
struct S { void FUN_006023a0(int*, const int&); };

// FUNCTION: 006023a0
void S::FUN_006023a0(int* p, const int& v)
{
    if (p) *p = v;
}
