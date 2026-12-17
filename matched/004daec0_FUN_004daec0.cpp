// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004daec0(int*, const int&); };

// FUNCTION: 004daec0
void S::FUN_004daec0(int* p, const int& v)
{
    if (p) *p = v;
}
