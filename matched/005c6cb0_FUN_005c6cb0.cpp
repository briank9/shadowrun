// STATUS: MATCH (automatch: template construct)
struct S { void FUN_005c6cb0(int*, const int&); };

// FUNCTION: 005c6cb0
void S::FUN_005c6cb0(int* p, const int& v)
{
    if (p) *p = v;
}
