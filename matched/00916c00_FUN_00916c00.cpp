// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00916c00(int*, const int&); };

// FUNCTION: 00916c00
void S::FUN_00916c00(int* p, const int& v)
{
    if (p) *p = v;
}
