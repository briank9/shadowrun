// STATUS: 79.3% Register allocation differs in previous entry search
// FLAGS: /O2 /Gy
struct Entry {
    const char* name;
    int field04;
    void* value;
    int field0c;
};
extern int compare(const char*, const char*);
struct Table {
    Entry* entries;
    int count;
    void* find(const char*, void*);
};

// FUNCTION: 00b49a80
void* Table::find(const char* name, void* previous)
{
    int i = 0;
    for (;;) {
        if (!previous || i >= count)
            break;
        Entry& entry = entries[i++];
        if (entry.value == previous)
            break;
    }
    for (int j = i; j < count; ++j) {
        if (!compare(name, entries[j].name))
            return entries[j].value;
    }
    return 0;
}
