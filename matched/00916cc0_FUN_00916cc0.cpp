// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00916cc0(int*, const int&); };

// FUNCTION: 00916cc0
void S::FUN_00916cc0(int* p, const int& v)
{
    if (p) *p = v;
}
