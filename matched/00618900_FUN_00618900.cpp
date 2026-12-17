// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00618900(int*, const int&); };

// FUNCTION: 00618900
void S::FUN_00618900(int* p, const int& v)
{
    if (p) *p = v;
}
