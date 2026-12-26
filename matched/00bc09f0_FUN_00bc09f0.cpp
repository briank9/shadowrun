// STATUS: MATCH (automatch: template construct)
// DOES: [Rendering] If the first argument is not zero, writes the value behind the second argument to the place given by the first argument.
struct S { void FUN_00bc09f0(int*, const int&); };

// FUNCTION: 00bc09f0
void S::FUN_00bc09f0(int* p, const int& v)
{
    if (p) *p = v;
}
