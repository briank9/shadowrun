// STATUS: MATCH (automatch: template construct)
struct S { void FUN_007a9d60(int*, const int&); };

// FUNCTION: 007a9d60
void S::FUN_007a9d60(int* p, const int& v)
{
    if (p) *p = v;
}
