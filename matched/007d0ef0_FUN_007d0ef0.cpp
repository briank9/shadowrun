// STATUS: MATCH (automatch: template construct)
struct S { void FUN_007d0ef0(int*, const int&); };

// FUNCTION: 007d0ef0
void S::FUN_007d0ef0(int* p, const int& v)
{
    if (p) *p = v;
}
