// STATUS: MATCH (automatch: template construct)
struct S { void FUN_007a9e40(int*, const int&); };

// FUNCTION: 007a9e40
void S::FUN_007a9e40(int* p, const int& v)
{
    if (p) *p = v;
}
