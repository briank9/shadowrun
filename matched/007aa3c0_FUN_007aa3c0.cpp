// STATUS: MATCH (automatch: template construct)
struct S { void FUN_007aa3c0(int*, const int&); };

// FUNCTION: 007aa3c0
void S::FUN_007aa3c0(int* p, const int& v)
{
    if (p) *p = v;
}
