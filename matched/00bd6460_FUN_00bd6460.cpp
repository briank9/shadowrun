// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00bd6460(int*, const int&); };

// FUNCTION: 00bd6460
void S::FUN_00bd6460(int* p, const int& v)
{
    if (p) *p = v;
}
