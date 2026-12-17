// STATUS: MATCH (callee is a thiscall member on the looked-up object (ecx = obj))
// FLAGS: /O1 /Gy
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
