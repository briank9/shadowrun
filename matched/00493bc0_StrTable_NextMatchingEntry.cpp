// STATUS: MATCH
// DOES: [Data] Finds the next setting with a given name, so that names can appear several times.
// NAME: ConfigPage::NextEntry
struct Table {
    int count, pad;
    void** values;
    int pad2;
    const char** keys;
    int pad3;
    int find(const char*);
};
struct Cursor {
    int pad[2];
    Table table;
    int current;
    void* next(const char*);
};
extern bool compare(const char*, const char*);

// FUNCTION: 00493bc0
void* Cursor::next(const char* key) {
    int i = current + 1;
    if (i >= table.count || compare(key, table.keys[i]))
        i = table.find(key);
    if (i == -1)
        return 0;
    current = i;
    return table.values[i];
}
