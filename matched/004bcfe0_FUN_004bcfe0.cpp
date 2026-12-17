// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004bcfe0(int*, const int&); };

// FUNCTION: 004bcfe0
void S::FUN_004bcfe0(int* p, const int& v)
{
    if (p) *p = v;
}
