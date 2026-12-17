// STATUS: MATCH (automatch: template construct)
struct S { void FUN_007a9f00(int*, const int&); };

// FUNCTION: 007a9f00
void S::FUN_007a9f00(int* p, const int& v)
{
    if (p) *p = v;
}
