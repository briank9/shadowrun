// STATUS: MATCH
// FUNCTION: 00b85e96
// FLAGS: /O1 /Gy /GS-
// DOES: [UI] Stores data of a type of their own (type 10) with their functions as a property value.
// NAME: XuiValue_SetCustom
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
