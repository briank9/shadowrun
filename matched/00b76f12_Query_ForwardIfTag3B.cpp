// STATUS: MATCH twin of 00b76ecb
// FLAGS: /O1 /Gy
struct Tagged { int tag; int val; };
int __stdcall Query_Lookup(int h, void** out);
struct QObj { int Query_Forward(int v); };
// FUNCTION: 00b76f12
int __stdcall Query_ForwardIfTag3B(int unused, int h, Tagged* t) {
    void* obj = 0;
    Query_Lookup(h, &obj);
    void* o = obj;
    if (o && t->tag == 3) {
        return ((QObj*)o)->Query_Forward(t->val);
    }
    return 0x80070057;
}
