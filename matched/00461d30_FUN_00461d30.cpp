// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00461d30(int*, const int&); };

// FUNCTION: 00461d30
void S::FUN_00461d30(int* p, const int& v)
{
    if (p) *p = v;
}
