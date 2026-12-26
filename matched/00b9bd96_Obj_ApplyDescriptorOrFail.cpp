// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Property setter "AllowedChars" of a multi-line edit field: reads the list of allowed characters and ranges, keeps the text of it and puts the present text in again so that it is filtered.
// NAME: XuiMultilineEdit_SetAllowedChars
struct Descriptor {
    long Apply(const wchar_t*);
    void Clear();
};
void __stdcall Free(void*);
long __stdcall Copy(wchar_t**, const wchar_t*);
int __stdcall Query(void*);
void __stdcall Notify(void*, int);
struct Object {
    void* owner;
    char pad[0x74];
    wchar_t* name;
    Descriptor desc;
    long ApplyDescriptorOrFail(const wchar_t*);
};

// FUNCTION: 00b9bd96
long Object::ApplyDescriptorOrFail(const wchar_t* value) {
    long result = 0;
    Free(name);
    name = 0;
    if (value) {
        result = desc.Apply(value);
        if (result < 0) return result;
        result = Copy(&name, value);
        if (result < 0) desc.Clear();
    }
    Notify(owner, Query(owner));
    return result;
}
