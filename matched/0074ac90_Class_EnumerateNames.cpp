// STATUS: MATCH
// DOES: [Menus] Copies the names and numbers of the entries of a global list for the menus.
// NAME: Menu_CopyNamesAndIds
extern "C" __declspec(dllimport) int __cdecl wcscpy_s(wchar_t* dst, unsigned int n, const wchar_t* src);

struct ObfField {
    const wchar_t* Decode();
};

struct Item {
    char pad_0[0x38];
    ObfField name;
    char pad_3c[0x84 - 0x3c];
    int id;
};

struct ItemVec {
    int Size();
    Item* Get(int i);
};
extern ItemVec* g_itemVec;

struct NameList {
    int pad_0;
    wchar_t names[50][0x20c];
    int ids[50];
    int count;
};

// FUNCTION: 0074ac90
void Class_EnumerateNames(NameList* l)
{
    int i = 0;
    l->count = 0;
    ItemVec* v = g_itemVec;
    if (v != 0 && v->Size() > 0) {
        do {
            Item* it = v->Get(i);
            wcscpy_s(l->names[l->count], 0x104, it->name.Decode());
            l->ids[l->count] = it->id;
            l->count++;
            i++;
        } while (i < v->Size());
    }
}
