// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Builds a timeline from a loaded file: its named frames with jump targets (own or shared) and all its animated parts.
// NAME: XuiTimeline_Load
#include <string.h>
#pragma intrinsic(wcslen, wcscpy)

void* __stdcall Mem_AllocWithFloatConst(unsigned size);
void __stdcall Mem_Free(void* p);
void __stdcall AddRef(void* owner);

struct StringEntry;
void __stdcall Vec4_Zero(StringEntry* e);
struct StringEntry {
    wchar_t* text;
    int value, type, index;
    StringEntry() { Vec4_Zero(this); }
    ~StringEntry();
    static void* __stdcall operator new[](unsigned size) { return Mem_AllocWithFloatConst(size); }
};
struct SourceEntry {
    const wchar_t* text;
    int value, type;
    const wchar_t* reference;
    int FindStringIndex(const wchar_t* key, int count) const;
};
struct Item {
    char data[0x44];
    Item();
    ~Item();
    static void* __stdcall operator new[](unsigned size) { return Mem_AllocWithFloatConst(size); }
    static void __stdcall operator delete[](void* p) { Mem_Free(p); }
};
struct Record { char data[0x20]; };
struct Source {
    char pad[0xc];
    SourceEntry* entries;
    int count;
    StringEntry* cached;
    int f18;
    int itemCount;
    Record* records;
};
struct Dest {
    char pad[0x24];
    StringEntry* entries;
    int count, shared;
    void* owner;
};

long __stdcall Serial_ReadArrayItemsChecked(int context, Record* record, Item* out, int share, void* owner);
void __stdcall Obj_ResetItemsSetRange(Dest* dest, Item* items, int count);

// FUNCTION: 00b840d9
long __stdcall Xui_CloneStringArray(int context, Source* src, Dest* dst, int share, void* owner) {
    if (share && src->cached) {
        dst->entries = src->cached;
        dst->count = src->count;
        dst->shared = 1;
        dst->owner = owner;
        AddRef(owner);
    } else if (src->count > 0) {
        dst->entries = new StringEntry[src->count];
        if (!dst->entries) return 0x8007000e;
        for (int i = 0; i < src->count; ++i) {
            StringEntry* e = &dst->entries[i];
            e->text = (wchar_t*)Mem_AllocWithFloatConst((wcslen(src->entries[i].text) + 1) * sizeof(wchar_t));
            if (!e->text) return 0x8007000e;
            wcscpy(e->text, src->entries[i].text);
            e->value = src->entries[i].value;
            e->type = src->entries[i].type;
            if (e->type != 0 && e->type != 1)
                e->index = src->entries->FindStringIndex(src->entries[i].reference, src->count);
            ++dst->count;
        }
        if (share) {
            src->cached = dst->entries;
            dst->shared = 1;
            dst->owner = owner;
            AddRef(owner);
        }
    }
    int n = src->itemCount;
    if (n >= 1) {
        Item* items = new Item[n];
        if (!items) return 0x8007000e;
        for (int i = 0; i < n; ++i) {
            long hr = Serial_ReadArrayItemsChecked(context, &src->records[i], &items[i], share, owner);
            if (hr < 0) {
                delete[] items;
                return hr;
            }
        }
        Obj_ResetItemsSetRange(dst, items, n);
    }
    return 0;
}
