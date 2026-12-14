// STATUS: MATCH
struct Entry { const char* name; char data[16]; const char* getName() const { return name; } };
int Str_CompareOrdinal(const char*, const char*);
struct Table {
    int id;
    Table* next;
    char pad[0x10];
    Entry* entries;
    int count;
    int total() const;
    __forceinline Entry* at(int index) {
        int n = count;
        for (Table* t = next; t; t = t->next)
            n += t->count;
        Table* t = this;
        index -= n;
        for (; t; t = t->next) {
            index += t->count;
            if (index >= 0)
                return &t->entries[index];
        }
        return entries;
    }
    Entry* find(const char*);
};

// FUNCTION: 00a4c520
Entry* Table::find(const char* name) {
    for (int i = 0; i < total(); ++i) {
        Entry* entry = at(i);
        if (!Str_CompareOrdinal(entry->getName(), name))
            return entry;
    }
    return 0;
}
