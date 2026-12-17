// STATUS: MATCH (automatch: template construct)
struct S { void FUN_008c6fd0(int*, const int&); };

// FUNCTION: 008c6fd0
void S::FUN_008c6fd0(int* p, const int& v)
{
    if (p) *p = v;
}
