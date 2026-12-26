// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Property setter for the allowed characters of an edit field: reads the list of characters and ranges and keeps the text of it.
// NAME: XuiEdit_SetAllowedChars
void __stdcall SafeFree_Object(void*);
int __stdcall WStr_AssignAlloc(wchar_t** dest, const wchar_t* text);
struct List {
    int ParseDashPairs(const wchar_t* text);
    void FreeAllNodes();
};
struct Object {
    char pad_0[0x64];
    wchar_t* name;
    char pad_68[0x98 - 0x68];
    List list;
    int SetNameReload(const wchar_t* text);
};

// FUNCTION: 00b8cec2
int Object::SetNameReload(const wchar_t* text)
{
    int result = 0;
    SafeFree_Object(name);
    name = 0;
    if (text) {
        result = list.ParseDashPairs(text);
        if (result < 0)
            return result;
        result = WStr_AssignAlloc(&name, text);
        if (result < 0)
            list.FreeAllNodes();
    }
    return result;
}
