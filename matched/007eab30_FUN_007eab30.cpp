// STATUS: MATCH (automatch: template construct)
struct S { void FUN_007eab30(int*, const int&); };

// FUNCTION: 007eab30
void S::FUN_007eab30(int* p, const int& v)
{
    if (p) *p = v;
}
