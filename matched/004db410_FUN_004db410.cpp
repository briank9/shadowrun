// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004db410(int*, const int&); };

// FUNCTION: 004db410
void S::FUN_004db410(int* p, const int& v)
{
    if (p) *p = v;
}
