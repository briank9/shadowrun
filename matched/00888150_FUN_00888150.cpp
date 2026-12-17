// STATUS: MATCH (automatch: template construct)
struct S { void FUN_00888150(int*, const int&); };

// FUNCTION: 00888150
void S::FUN_00888150(int* p, const int& v)
{
    if (p) *p = v;
}
