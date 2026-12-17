// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00869b10(int*, const int&); };

// FUNCTION: 00869b10
void S::FUN_00869b10(int* p, const int& v)
{
    if (p) *p = v;
}
