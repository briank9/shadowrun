// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Loads the texture of a nine-part picture again from its path.
// NAME: XuiNineGrid_LoadTexture
extern void __stdcall ReleaseValue(void*);
extern int __stdcall BuildName(wchar_t**, void*, int);
extern int __stdcall ResolveName(const wchar_t*, void**);
extern void __stdcall Free(void*);

struct Object {
    void* owner;
    unsigned flags;
    int id;
    int reserved[4];
    void* value;
    int UpdateNameRef();
};

// FUNCTION: 00b8ef49
int Object::UpdateNameRef() {
    flags &= ~1;
    if (value) {
        ReleaseValue(value);
        value = 0;
    }
    wchar_t* name = 0;
    int result = BuildName(&name, owner, id);
    if (result < 0)
        return result;
    result = ResolveName(name, &value);
    Free(name);
    return result;
}
