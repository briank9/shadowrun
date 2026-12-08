// STATUS: 46.3% Query_ForwardIfTag3: obj local compared from memory (ours cmp [ebp-4]) instead of loaded into ecx first; /O1 /Gy best
// FLAGS: /O1 /Gy
struct Tagged { int tag; int val; };
int __stdcall Query_Lookup(int h, void** out);
int __stdcall Query_Forward(int v);
// FUNCTION: 00b76ecb
int __stdcall Query_ForwardIfTag3(int unused, int h, Tagged* t) {
    void* obj = 0;
    Query_Lookup(h, &obj);
    void* o = obj;
    if (o && t->tag == 3) {
        return Query_Forward(t->val);
    }
    return 0x80070057;
}
