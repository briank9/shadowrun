// STATUS: MATCH (automatch: template construct)
struct S { void FUN_006fbf90(int*, const int&); };

// FUNCTION: 006fbf90
void S::FUN_006fbf90(int* p, const int& v)
{
    if (p) *p = v;
}
