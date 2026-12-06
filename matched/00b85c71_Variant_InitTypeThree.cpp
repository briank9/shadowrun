// STATUS: MATCH
struct Variant3 {
    int type;
    int value;
};

// FUNCTION: 00b85c71
void __stdcall Variant_InitTypeThree(Variant3* p, int v)
{
    p->type = 3;
    p->value = v;
}
