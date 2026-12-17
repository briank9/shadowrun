// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004986f0(int*, const int&); };

// FUNCTION: 004986f0
void S::FUN_004986f0(int* p, const int& v)
{
    if (p) *p = v;
}
