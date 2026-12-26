// STATUS: MATCH
// DOES: [UI] Sets the value behind the first argument to 2 and stores the second argument at +0x04 of the first argument; used by Singleton_GetOrInitTable and 3 more functions.
struct Variant2 {
    int type;
    int value;
};

// FUNCTION: 00b85c5d
void __stdcall Variant_SetTypeTwoValue(Variant2* p, int v)
{
    p->type = 2;
    p->value = v;
}
