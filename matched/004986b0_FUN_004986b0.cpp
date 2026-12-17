// STATUS: MATCH (automatch: template construct)
struct S { void FUN_004986b0(int*, const int&); };

// FUNCTION: 004986b0
void S::FUN_004986b0(int* p, const int& v)
{
    if (p) *p = v;
}
