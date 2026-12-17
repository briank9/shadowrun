// STATUS: MATCH (automatch: template construct)
struct S { void FUN_005a3e90(int*, const int&); };

// FUNCTION: 005a3e90
void S::FUN_005a3e90(int* p, const int& v)
{
    if (p) *p = v;
}
