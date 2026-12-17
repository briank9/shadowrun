// STATUS: MATCH (automatch: template construct)
struct S { void FUN_008a3b40(int*, const int&); };

// FUNCTION: 008a3b40
void S::FUN_008a3b40(int* p, const int& v)
{
    if (p) *p = v;
}
