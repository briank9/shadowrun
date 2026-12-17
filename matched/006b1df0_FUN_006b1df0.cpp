// STATUS: MATCH (automatch: template construct)
struct S { void FUN_006b1df0(int*, const int&); };

// FUNCTION: 006b1df0
void S::FUN_006b1df0(int* p, const int& v)
{
    if (p) *p = v;
}
