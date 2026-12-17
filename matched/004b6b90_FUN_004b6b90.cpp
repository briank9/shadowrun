// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004b6b90(int*, const int&); };

// FUNCTION: 004b6b90
void S::FUN_004b6b90(int* p, const int& v)
{
    if (p) *p = v;
}
