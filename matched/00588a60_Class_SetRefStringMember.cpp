// STATUS: MATCH
// DOES: [Core] Puts an object into a table under its own name.
// NAME: NamedObjectTable_Add
// map[item->name] = item; key is a refcounted wide string (ctor 0x467320), map operator[] at 0x588960
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;

struct RcStr {
    wchar_t* p;
    long* Rc() const { return (long*)p - 1; }
    RcStr(const wchar_t* s);
    ~RcStr() {
        if (p != 0) {
            if (InterlockedDecrement(Rc()) == 0)
                Mem_FreeOrRelease(Rc(), g_heap);
        }
    }
};
struct Item { const wchar_t* name; };
struct Class {
    Item*& FindOrInsert(const RcStr& key);
    void SetRefStringMember(Item* item);
};
// FUNCTION: 00588a60
void Class::SetRefStringMember(Item* item)
{
    const wchar_t* n = item->name;
    RcStr key(n);
    Item*& r = FindOrInsert(key);
    r = item;
}
