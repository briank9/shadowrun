// STATUS: MATCH
// DOES: [AI] Rebuilds the full names of the areas and triggers of a mission or cut scene after its own name changed.
// NAME: gaia::MissCineCoreAI::UpdateChildNames
namespace gaia {
struct HandleEntry { void* object; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Handle {
    unsigned h;
    __forceinline void* Get() const {
        volatile HandleEntry* slot = &g_HandleTable[h & 0xffff];
        void* object = slot->object;
        unsigned tag = slot->tag;
        volatile HandleEntry copy;
        copy.object = object;
        unsigned handle = h;
        copy.tag = tag;
        unsigned __int64 a = copy.tag;
        unsigned __int64 b = handle;
        return a == b ? copy.object : 0;
    }
};

extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*);
inline void Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct SharedString {
    wchar_t* text;
    SharedString() : text(0) {}
    long* Count() { return reinterpret_cast<long*>(text) - 1; }
    void Release() {
        if (text && !InterlockedDecrement(Count()))
            Free(Count());
    }
    SharedString& operator=(const SharedString& s) {
        Release();
        text = s.text;
        if (text)
            InterlockedIncrement(Count());
        return *this;
    }
    ~SharedString() { Release(); }
    void Append(const wchar_t*);
    bool Blank() const;
};
struct Entry {
    char pad[0xc];
    SharedString name;
};
struct Node {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual const SharedString& Name();
};
struct Iterator {
    void* cache;
    int index;
    Iterator(void* p) : cache(p), index(0) { Reclaim(); }
    void Reclaim();
    Node* Get();
    void Advance();
};
struct Registry {
    void Replace(void*, const SharedString&);
};
extern Registry* g_registry;
struct MissCineCoreAI {
    virtual void vf0(); virtual void vf1(); virtual void vf2(); virtual void vf3();
    virtual void vf4(); virtual void vf5(); virtual void vf6(); virtual void vf7();
    virtual const SharedString& Name();
    char pad[0xcc - 4];
    char cache[0x1a0 - 0xcc];
    Handle* begin;
    Handle* end;
    void vf7E();
};

// FUNCTION: 005b9100
void MissCineCoreAI::vf7E()
{
    Handle* first = begin;
    Handle* last = end;
    if (first != last) do {
        Entry* entry = static_cast<Entry*>(first->Get());
        SharedString name;
        name = Name();
        name.Append(L"\\");
        const wchar_t* part = entry->name.text;
        name.Append(part);
        g_registry->Replace(entry, name);
    } while (++first != end);
    Iterator it(cache);
    while (Node* node = it.Get()) {
        it.Advance();
        if (!node->Name().Blank()) {
            SharedString name;
            name = Name();
            name.Append(L"\\");
            const wchar_t* part = node->Name().text;
            name.Append(part);
            g_registry->Replace(node, name);
        }
    }
}
}
