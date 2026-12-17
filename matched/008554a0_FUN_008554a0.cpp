// STATUS: MATCH (automatch: template construct)
struct S { void FUN_008554a0(int*, const int&); };

// FUNCTION: 008554a0
void S::FUN_008554a0(int* p, const int& v)
{
    if (p) *p = v;
}
