// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004f43a0(int*, const int&); };

// FUNCTION: 004f43a0
void S::FUN_004f43a0(int* p, const int& v)
{
    if (p) *p = v;
}
