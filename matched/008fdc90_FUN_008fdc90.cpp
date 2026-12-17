// STATUS: MATCH (automatch: template construct)
struct S { void FUN_008fdc90(int*, const int&); };

// FUNCTION: 008fdc90
void S::FUN_008fdc90(int* p, const int& v)
{
    if (p) *p = v;
}
