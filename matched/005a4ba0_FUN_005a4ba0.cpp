// STATUS: MATCH (automatch: template construct)
struct S { void FUN_005a4ba0(int*, const int&); };

// FUNCTION: 005a4ba0
void S::FUN_005a4ba0(int* p, const int& v)
{
    if (p) *p = v;
}
