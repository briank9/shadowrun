// STATUS: MATCH (automatch: template retthis)
// DOES: [App] Returns the object itself.
struct S {
    S* FUN_004c9f60(int, int, int);
};

// FUNCTION: 004c9f60
S* S::FUN_004c9f60(int a0, int a1, int a2)
{
    return this;
}
