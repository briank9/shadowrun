// STATUS: MATCH
// FLAGS: /O2 /Oy /Gy
// DOES: [Data] Looks up a text by its 16-byte id; gives "(not found)" when it is missing.
// NAME: GuidTextTable::GetText
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile* lpAddend);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* lpAddend);
extern "C" void __stdcall Mem_Free(void* p, void* heap);
extern "C" void* g_11e86d8;

struct WS {
    char* s;
    WS& operator=(const wchar_t* w);
    __forceinline long* Rc() { return (long*)(s - 4); }
    __forceinline void Release() {
        if (s != 0) {
            if (InterlockedDecrement(Rc()) == 0) {
                Mem_Free(s - 4, g_11e86d8);
            }
        }
    }
    __forceinline void AddRef() {
        if (s != 0) InterlockedIncrement(Rc());
    }
};
struct Node { char pad[0x30]; char* val; };
struct Iter { Node* n; };
struct Map {
    int pad;
    Node* head;
    Iter* find(Iter* out, unsigned key);
};
struct Holder {
    char pad[0xc];
    Map map;
    bool Get(unsigned key, WS* out);
};

// FUNCTION: 0046f930
bool Holder::Get(unsigned key, WS* out)
{
    Map* m = &map;
    Iter it;
    Node* n = m->find(&it, key)->n;
    if (n != m->head) {
        out->Release();
        out->s = n->val;
        out->AddRef();
        return true;
    }
    *out = L"(not found)";
    return false;
}
