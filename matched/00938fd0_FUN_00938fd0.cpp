// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00938fd0(int*, const int&); };

// FUNCTION: 00938fd0
void S::FUN_00938fd0(int* p, const int& v)
{
    if (p) *p = v;
}
