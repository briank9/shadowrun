// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004db080(int*, const int&); };

// FUNCTION: 004db080
void S::FUN_004db080(int* p, const int& v)
{
    if (p) *p = v;
}
