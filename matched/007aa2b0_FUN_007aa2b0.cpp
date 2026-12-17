// STATUS: MATCH (automatch: template construct)
struct S { void FUN_007aa2b0(int*, const int&); };

// FUNCTION: 007aa2b0
void S::FUN_007aa2b0(int* p, const int& v)
{
    if (p) *p = v;
}
