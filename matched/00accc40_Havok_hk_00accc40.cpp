// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Tells all listeners that the bodies of an island have been moved.
// NAME: hkWorldCallbackUtil_fireIslandPostIntegrate
struct Item {
    virtual void v0();
    virtual void v1(int a, int b);
};
struct Arr {
    Item** data;
    int size;
};
extern int g_dummy;
static void __declspec(noinline) RemoveZero(Arr* arr) {
    if (arr->size) g_dummy = arr->size;
}
struct Obj {
    char pad[0x160];
    Arr arr;
};
// FUNCTION: 00accc40
void __cdecl hk_00accc40(Obj* obj, int a, int b) {
    Arr* arr = &obj->arr;
    for (int i = arr->size - 1; i >= 0; --i) {
        if (arr->data[i] != 0) {
            arr->data[i]->v1(a, b);
        }
    }
    RemoveZero(arr);
}
