// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00602320(int*, const int&); };

// FUNCTION: 00602320
void S::FUN_00602320(int* p, const int& v)
{
    if (p) *p = v;
}
