// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// DOES: [Physics] Tells all listeners that the contacts of an island have been worked out.
// NAME: hkWorldCallbackUtil_fireIslandPostCollide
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
    char pad[0x16c];
    Arr arr;
};
// FUNCTION: 00accc90
void __cdecl hk_00accc90(Obj* obj, int a, int b) {
    Arr* arr = &obj->arr;
    for (int i = arr->size - 1; i >= 0; --i) {
        if (arr->data[i] != 0) {
            arr->data[i]->v1(a, b);
        }
    }
    RemoveZero(arr);
}
