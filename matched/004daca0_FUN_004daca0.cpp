// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004daca0(int*, const int&); };

// FUNCTION: 004daca0
void S::FUN_004daca0(int* p, const int& v)
{
    if (p) *p = v;
}
