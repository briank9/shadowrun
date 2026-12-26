// STATUS: MATCH (automatch: template construct)
// DOES: [Animation] If the first argument is not zero, writes the value behind the second argument to the place given by the first argument.
struct S { void FUN_00bd6460(int*, const int&); };

// FUNCTION: 00bd6460
void S::FUN_00bd6460(int* p, const int& v)
{
    if (p) *p = v;
}
