// STATUS: MATCH
// DOES: [Menus] Gives a row of the preferred match types its text.
// NAME: CGameTypeListPref::OnGetItemText
struct Row {
    int tag;
    int *first, *end;
    int Size() const { if (!first) return 0; return end - first; }
};
struct Table { char pad[16]; Row *Find(int *); };
struct Object {
    char pad[0x20c];
    Table table;
    int *keys;
    char pad2[0x280 - 0x220];
    bool enabled;
    int Size(const int &i) { if (!enabled) return 0; return table.Find(keys + i)->Size(); }
    int Get(int, int);
};
extern Object *manager;
struct Request { int index, type, unused, value; };
struct Owner {
    int unused[2], key;
    int Key() const { return key; }
    int Fill(Request *, int *);
};

// FUNCTION: 0043ca60
int Owner::Fill(Request *request, int *handled) {
    if (request->type == 0 && request->index < manager->Size(key)) {
        request->value = manager->Get(Key(), request->index);
        *handled = 1;
    }
    return 0;
}
