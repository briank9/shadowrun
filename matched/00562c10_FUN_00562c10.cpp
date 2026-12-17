// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00562c10(int*, const int&); };

// FUNCTION: 00562c10
void S::FUN_00562c10(int* p, const int& v)
{
    if (p) *p = v;
}
