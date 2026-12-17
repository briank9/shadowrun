// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004eade0(int*, const int&); };

// FUNCTION: 004eade0
void S::FUN_004eade0(int* p, const int& v)
{
    if (p) *p = v;
}
