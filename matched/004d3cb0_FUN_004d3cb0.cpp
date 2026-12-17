// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004d3cb0(int*, const int&); };

// FUNCTION: 004d3cb0
void S::FUN_004d3cb0(int* p, const int& v)
{
    if (p) *p = v;
}
