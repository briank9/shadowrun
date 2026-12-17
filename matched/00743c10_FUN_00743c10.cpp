// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00743c10(int*, const int&); };

// FUNCTION: 00743c10
void S::FUN_00743c10(int* p, const int& v)
{
    if (p) *p = v;
}
