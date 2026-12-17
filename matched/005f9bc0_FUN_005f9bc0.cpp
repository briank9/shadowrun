// STATUS: MATCH (automatch: template construct)
struct S { void FUN_005f9bc0(int*, const int&); };

// FUNCTION: 005f9bc0
void S::FUN_005f9bc0(int* p, const int& v)
{
    if (p) *p = v;
}
