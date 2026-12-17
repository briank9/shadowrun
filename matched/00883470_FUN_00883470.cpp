// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00883470(int*, const int&); };

// FUNCTION: 00883470
void S::FUN_00883470(int* p, const int& v)
{
    if (p) *p = v;
}
