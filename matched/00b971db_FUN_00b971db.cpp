// FUNCTION: 0x00b971db
#include <wchar.h>
extern const wchar_t* g_target;
struct Item {
    char pad[0x10];
    const wchar_t* m_name;
};
struct Entry {
    int pad0;
    Item* m_item;
};
struct ArrayData {
    int m_count;
    int m_stride;
    char m_items[1];
};
struct List {
    int pad0;
    ArrayData* m_data;
};
extern void __stdcall UseEntry(void* entry, void* out);

void FUN_00b971db(List* list, void** out) {
    *out = 0;
    for (int i = 0; i < (list->m_data ? list->m_data->m_count : 0); ++i) {
        Entry* e = (Entry*)(list->m_data->m_items + list->m_data->m_stride * i);
        if (wcscmp(e->m_item->m_name, g_target) == 0) {
            UseEntry(e, out);
            return;
        }
    }
}
