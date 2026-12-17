// STATUS: MATCH (automatch: template construct)
struct S { void FUN_005ea260(int*, const int&); };

// FUNCTION: 005ea260
void S::FUN_005ea260(int* p, const int& v)
{
    if (p) *p = v;
}
