// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004db260(int*, const int&); };

// FUNCTION: 004db260
void S::FUN_004db260(int* p, const int& v)
{
    if (p) *p = v;
}
