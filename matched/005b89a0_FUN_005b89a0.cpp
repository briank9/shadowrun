// STATUS: MATCH (automatch: template construct)
struct S { void FUN_005b89a0(int*, const int&); };

// FUNCTION: 005b89a0
void S::FUN_005b89a0(int* p, const int& v)
{
    if (p) *p = v;
}
