// STATUS: MATCH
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
