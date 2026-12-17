// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004f6130(int*, const int&); };

// FUNCTION: 004f6130
void S::FUN_004f6130(int* p, const int& v)
{
    if (p) *p = v;
}
