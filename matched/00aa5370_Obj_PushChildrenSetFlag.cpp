// STATUS: 20.7% Extra mov ecx,ebx computing end shifts the loop by two bytes and changes register choices
// FLAGS: /O2 /Gy
struct hkBool {
    char value;
    hkBool(bool b) : value(b) {}
};
template<class T> struct Array {
    T* data;
    int size;
    T* begin() { return data; }
    T* end() { return data + size; }
};
struct Child {
    char pad[0x4c];
    Array<void*> entries;
};
struct Obj {
    char pad[0x28];
    Array<Child*> children;
};
struct Collector { void PushBackNonNull(void*); };

// FUNCTION: 00aa5370
hkBool Obj_PushChildrenSetFlag(Obj* obj, Collector* out)
{
    for (Child** it = obj->children.begin(); it != obj->children.end(); ++it) {
        Array<void*>& entries = (*it)->entries;
        for (int j = 0; j < entries.size; ++j)
            out->PushBackNonNull(entries.data[j]);
    }
    return obj->children.size > 0;
}
