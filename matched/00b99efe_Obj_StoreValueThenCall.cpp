// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Constructor of an entry of a text table: name and text.
// NAME: XuiStringTableEntry_ctor
// Obj_StoreValueThenCall: stores the first argument in the object, passes the second to Xui_SetOwnedString, returns this
struct Obj {
    int value;
    short* owned;
    void SetOwnedString(short* s);
    Obj* StoreValueThenCall(int v, short* s);
};

// FUNCTION: 00b99efe
Obj* Obj::StoreValueThenCall(int v, short* s) {
    value = v;
    SetOwnedString(s);
    return this;
}
