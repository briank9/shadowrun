// STATUS: 15.3% WS assign after map lookup: key copy/arg order and miss path (L"") differ
// thiscall (this = ecx, Map at this+0xc), 2 stack args, ret 8, returns bool. Looks up a key in the map; when the
// key is absent, the out WS is set to L""; otherwise the out WS takes the node's WS (release old, addref new).
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();   // 0x466680
extern void* g_heap;                                              // 0x11e86d8
struct WSs {
    char* s;
    WSs& operator=(const wchar_t* p);                             // 0x467860
};
struct Node { char pad[0x30]; char* val; };
struct Map {
    int count;
    Node* end;
    Node** FindSlot(const int& key);                              // 0x46f400
};
struct Holder {
    char pad[0xc];
    Map map;
    bool Find(int key, WSs* out);
};
// FUNCTION: 0046f930
bool Holder::Find(int key, WSs* out)
{
    int k = key;
    Node* n = *map.FindSlot(k);
    if (n == map.end) {
        *out = L"";
        return false;
    }
    if (out->s != 0) {
        if (InterlockedDecrement((long*)(out->s - 4)) == 0)
            Mem_FreeOrRelease(out->s - 4, g_heap);
    }
    out->s = n->val;
    if (n->val != 0)
        InterlockedIncrement((long*)(n->val - 4));
    return true;
}
