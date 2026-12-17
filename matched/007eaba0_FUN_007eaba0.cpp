// STATUS: MATCH (automatch: template construct)
struct S { void FUN_007eaba0(int*, const int&); };

// FUNCTION: 007eaba0
void S::FUN_007eaba0(int* p, const int& v)
{
    if (p) *p = v;
}
