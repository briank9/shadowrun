// STATUS: MATCH - wrong parameter count (ret N of the original), __stdcall, the name is the literal Id
// FLAGS: /O1 /Gy
// DOES: [UI] Finds the property "Id" in the data of a loaded menu element and hands out its text.
// NAME: XuiNode_GetId
#include <wchar.h>
#pragma intrinsic(wcscmp)
struct NamedEntryItem { char pad[0x10]; const wchar_t* m_name; };
struct NamedEntry { int pad0; NamedEntryItem* m_item; };
struct NamedEntryArray { int m_count; int m_stride; char m_items[1]; };
struct NamedEntryList { int pad0; NamedEntryArray* m_data; };
void __stdcall UseEntry(void* entry, void** out);
// FUNCTION: 00b971db
// Finds the entry named "Id".
void __stdcall NamedEntryList_FindId(NamedEntryList* list, void** out) {
    *out = 0;
    NamedEntryArray* d = list->m_data;
    for (int i = 0; i < (!d ? 0 : d->m_count); ++i) { NamedEntry* e = (NamedEntry*)(d->m_items + d->m_stride * i); if (wcscmp(e->m_item->m_name, L"Id") == 0) { UseEntry(e, out); return; } }
}
