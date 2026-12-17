// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00484ad0(int*, const int&); };

// FUNCTION: 00484ad0
void S::FUN_00484ad0(int* p, const int& v)
{
    if (p) *p = v;
}
