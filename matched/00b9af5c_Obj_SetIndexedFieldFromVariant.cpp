// STATUS: MATCH
// FLAGS: /O1 /Gy /Oy-
// DOES: [UI] Sets one of the six colours of a multi-line text presenter from a property value and frees the old brush.
// NAME: XuiMultilineTextPresenter_SetColor
struct Object {
    int pad;
    unsigned values[6];
    void* caches[6];
};
struct Variant { int type; unsigned value; };
extern int __stdcall resolve(Object*, Object**);
extern void __stdcall release(void*);

// FUNCTION: 00b9af5c
int __stdcall Obj_SetIndexedFieldFromVariant(int index, Object* obj, Variant* arg) {
    int result = resolve(obj, &obj);
    if (result < 0)
        return result;
    if (arg->type != 6)
        return 0x80070057;
    obj->values[index] = arg->value;
    if (obj->caches[index]) {
        release(obj->caches[index]);
        obj->caches[index] = 0;
    }
    return 0;
}
