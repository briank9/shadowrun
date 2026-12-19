// FUNCTION: 00b85e96
// FLAGS: /O1 /Gy /GS-
struct Variant {
    int type;
    int f4;
    int f8;
};
extern void __stdcall ClearVariant(Variant* v);
void __stdcall SetTypeTen(Variant* v, int a, int b) {
    ClearVariant(v);
    v->f8 = b;
    v->type = 10;
    v->f4 = a;
}
