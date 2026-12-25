// STATUS: MATCH
// DOES: [Menus] Answers a menu message with whether the inner object of the control has the input focus.
extern int __stdcall getString(void*, const wchar_t**);
extern int __stdcall hasType(const wchar_t*);
struct Object {
    int pad;
    void* handle;
    int query(int*, int*);
};

// FUNCTION: 004280a0
int Object::query(int* value, int* handled) {
    const wchar_t* text = 0;
    *value = getString(handle, &text) >= 0 && text && hasType(text);
    *handled = 1;
    return 0;
}
