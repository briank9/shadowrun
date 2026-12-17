// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004f4300(int*, const int&); };

// FUNCTION: 004f4300
void S::FUN_004f4300(int* p, const int& v)
{
    if (p) *p = v;
}
