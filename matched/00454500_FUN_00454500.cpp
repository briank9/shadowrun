// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00454500(int*, const int&); };

// FUNCTION: 00454500
void S::FUN_00454500(int* p, const int& v)
{
    if (p) *p = v;
}
