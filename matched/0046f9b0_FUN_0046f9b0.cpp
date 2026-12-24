// STATUS: MATCH - wrong parameter count (ret N of the original), (key, value): replaces the string of an existing map entry
// DOES: [Data] Replaces the text of an id that is already in the table and marks the table as changed.
// NAME: GuidTextTable::SetText
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(long volatile*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*);
extern void* g_heap;
struct RcStr {
    char* p;
    long* Rc() const { return (long*)(p - 4); }
    RcStr& operator=(const RcStr& o) {
        if (p != 0 && InterlockedDecrement(Rc()) == 0)
            Mem_FreeOrRelease(Rc(), g_heap);
        p = o.p;
        if (p != 0)
            InterlockedIncrement(Rc());
        return *this;
    }
};
struct Node { char pad_0[0x30]; RcStr value; };
struct Iterator { Node* node; Iterator(Node* n) : node(n) {} };
struct Map { int count; Node* head; Iterator FindKeyIndex(const int& key); };
struct DirtyStringMap {
    bool dirty;
    char pad_4[8];
    Map map;
    bool SetExisting(const int& key, const RcStr& value);
};
// FUNCTION: 0046f9b0
bool DirtyStringMap::SetExisting(const int& key, const RcStr& value)
{
    Map& m = map;
    Node* n = m.FindKeyIndex(key).node;
    if (n != m.head) {
        n->value = value;
        dirty = true;
        return true;
    }
    return false;
}
