// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004db2a0(int*, const int&); };

// FUNCTION: 004db2a0
void S::FUN_004db2a0(int* p, const int& v)
{
    if (p) *p = v;
}
