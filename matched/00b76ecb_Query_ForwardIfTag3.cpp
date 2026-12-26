// STATUS: MATCH (callee is a thiscall member on the looked-up object (ecx = obj))
// FLAGS: /O1 /Gy
// DOES: [UI] Property setter "Layout" of a list item: takes a number (type 3), checked by the item.
// NAME: XuiListItem_SetPropLayout
struct Tagged { int tag; int val; };
int __stdcall Query_Lookup(int h, void** out);
struct QObj { int Query_Forward(int v); };
// FUNCTION: 00b76ecb
int __stdcall Query_ForwardIfTag3(int unused, int h, Tagged* t) {
    void* obj = 0;
    Query_Lookup(h, &obj);
    void* o = obj;
    if (o && t->tag == 3) {
        return ((QObj*)o)->Query_Forward(t->val);
    }
    return 0x80070057;
}
