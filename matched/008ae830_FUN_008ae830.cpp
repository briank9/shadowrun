// STATUS: MATCH (automatch: template construct)
struct S { void FUN_008ae830(int*, const int&); };

// FUNCTION: 008ae830
void S::FUN_008ae830(int* p, const int& v)
{
    if (p) *p = v;
}
