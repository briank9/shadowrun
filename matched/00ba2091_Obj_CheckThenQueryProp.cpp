// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] A mouse button goes down on an entry of a list: makes it the chosen entry of its list.
// NAME: XuiListItem_OnMouseDown
struct Msg { int pad[2]; int handled; };
extern int* __stdcall Table_GetEntryOrDefault(unsigned);
extern void __stdcall Obj_QueryStringProperty(void*, const wchar_t**);
extern int __stdcall Xui_GetIdFieldOrNegOne(void*);
extern void __stdcall Msg_StoreParamAndInvoke(const wchar_t*, int);
struct Obj {
    void* handle;
    long Obj_CheckThenQueryProp(Msg*);
};

// FUNCTION: 00ba2091
long Obj::Obj_CheckThenQueryProp(Msg* msg)
{
    int* entry = Table_GetEntryOrDefault(0xff);
    const wchar_t* text;
    if (*entry) {
        msg->handled = 1;
        return 0;
    }
    text = 0;
    Obj_QueryStringProperty(handle, &text);
    if (!text)
        return 0x8030000b;
    Msg_StoreParamAndInvoke(text, Xui_GetIdFieldOrNegOne(handle));
    return 0;
}
