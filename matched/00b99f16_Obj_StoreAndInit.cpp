// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Stores the first argument at +0x00 of the object, calls Xui_SetOwnedString (00b99c19) with the second argument and returns the object; used by Parse_SiuxHeaderRecords.
// Obj_StoreValueThenCall: stores the first argument in the object, passes the second to Xui_SetOwnedString, returns this
struct Obj {
    int value;
    short* owned;
    void SetOwnedString(short* s);
    Obj* StoreValueThenCall(int v, short* s);
};

// FUNCTION: 00b99f16
Obj* Obj::StoreValueThenCall(int v, short* s) {
    value = v;
    SetOwnedString(s);
    return this;
}
