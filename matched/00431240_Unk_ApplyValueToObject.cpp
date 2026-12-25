// STATUS: MATCH
// DOES: [Menus] Finds a property of a menu object by its name and sets it to a float; does nothing when the object has no such property.
struct Variant {
    int fields[5];
};
extern void __stdcall init(Variant*) throw();
extern void __stdcall clear(Variant*) throw();
extern int __stdcall lookup(void*, const wchar_t*, int*) throw();
extern void __stdcall setFloat(Variant*, float) throw();
extern int __stdcall apply(void*, int, int, const Variant*) throw();
struct Value : Variant {
    Value() { init(this); }
    ~Value() { clear(this); }
};

// FUNCTION: 00431240
void __stdcall Unk_ApplyValueToObject(void* object, const wchar_t* name, const float* input) {
    Value value;
    int id;
    if (lookup(object, name, &id) < 0)
        return;
    setFloat(&value, *input);
    apply(object, id, 0, &value);
}
