// STATUS: MATCH (automatch: template construct)
struct S { void FUN_008c9d20(int*, const int&); };

// FUNCTION: 008c9d20
void S::FUN_008c9d20(int* p, const int& v)
{
    if (p) *p = v;
}
