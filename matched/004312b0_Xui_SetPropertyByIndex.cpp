// STATUS: MATCH twin of 004311e0
// DOES: [Menus] Finds a property of a menu object by its name and sets it to the given value; does nothing when the object has no such property.
struct Value { int data[5]; };
extern void __stdcall Init(Value*);
extern int __stdcall Find(void*, int, int*);
extern void __stdcall Set(Value*, int);
extern void __stdcall Apply(void*, int, int, Value*);
extern void __stdcall Clear(Value*);

// FUNCTION: 004312b0
void __stdcall SetIndexedValue(void* object, int key, const int* input) {
    Value value;
    Init(&value);
    int index;
    if (Find(object, key, &index) < 0) {
        Clear(&value);
        return;
    } else {
        Set(&value, *input);
        Apply(object, index, 0, &value);
        Clear(&value);
    }
}
