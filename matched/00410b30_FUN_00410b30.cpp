// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00410b30(int*, const int&); };

// FUNCTION: 00410b30
void S::FUN_00410b30(int* p, const int& v)
{
    if (p) *p = v;
}
