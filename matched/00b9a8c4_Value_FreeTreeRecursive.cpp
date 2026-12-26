// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Frees the value of a property of a loaded element: a list, a memory block, a shared table or a normal value.
// NAME: XuiProperty_Free
struct Object { void release_00b97136(); };
struct Array {
    int count;
    int stride;
    char data[1];
};
struct Value {
    unsigned short flags;
    int field04;
    Array* data;
    Object* object;
};
extern void __stdcall visit(Array*, void (__stdcall *)(Value*));
extern void __stdcall clearData(Array*);
extern void __stdcall freeData(Array*);

// FUNCTION: 00b9a8c4
void __stdcall Value_FreeTreeRecursive(Value* value)
{
    if (value->flags & 4) {
        if (!(value->flags & 16)) {
            visit(value->data, Value_FreeTreeRecursive);
        } else {
            Array* array = value->data;
            for (int i = 0; i < array->count; ++i) {
                Value_FreeTreeRecursive((Value*)(array->data + i * array->stride));
                array = value->data;
            }
        }
    } else if (value->flags & 1) {
        freeData(value->data);
    } else if (value->flags & 2) {
        if (value->flags & 16)
            value->object->release_00b97136();
        else
            freeData(value->data);
    } else if (value->flags & 8) {
        Array* data = value->data;
        if (data) {
            clearData(data);
            freeData(data);
        }
    }
}
