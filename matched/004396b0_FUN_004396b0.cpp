// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004396b0(int*, const int&); };

// FUNCTION: 004396b0
void S::FUN_004396b0(int* p, const int& v)
{
    if (p) *p = v;
}
