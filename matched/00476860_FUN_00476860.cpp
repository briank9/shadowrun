// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00476860(int*, const int&); };

// FUNCTION: 00476860
void S::FUN_00476860(int* p, const int& v)
{
    if (p) *p = v;
}
