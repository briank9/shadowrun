// STATUS: MATCH (automatch: template construct)
struct S { void FUN_008659d0(int*, const int&); };

// FUNCTION: 008659d0
void S::FUN_008659d0(int* p, const int& v)
{
    if (p) *p = v;
}
