// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004bd020(int*, const int&); };

// FUNCTION: 004bd020
void S::FUN_004bd020(int* p, const int& v)
{
    if (p) *p = v;
}
