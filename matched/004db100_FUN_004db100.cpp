// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004db100(int*, const int&); };

// FUNCTION: 004db100
void S::FUN_004db100(int* p, const int& v)
{
    if (p) *p = v;
}
