// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00461bc0(int*, const int&); };

// FUNCTION: 00461bc0
void S::FUN_00461bc0(int* p, const int& v)
{
    if (p) *p = v;
}
