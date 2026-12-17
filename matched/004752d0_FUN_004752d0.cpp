// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004752d0(int*, const int&); };

// FUNCTION: 004752d0
void S::FUN_004752d0(int* p, const int& v)
{
    if (p) *p = v;
}
