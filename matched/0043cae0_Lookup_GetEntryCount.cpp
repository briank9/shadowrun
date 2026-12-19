// STATUS: 86.6% Exact 97/97B; non-zero path byte-identical, zero-path store order differs
struct Entry { int pad; int *begin, *end; };
struct Table {
    int pad[4];
    int* keys;
    Entry* lookup(const int&);
};
struct Preferences {
    char pad[0x20C];
    Table table;
    char gap[0x60];
    bool ready;
};
extern Preferences* current;
struct Result { int pad, count; };
struct Query {
    int pad[2], index;
    int count(Result* __restrict, int* __restrict);
};

// FUNCTION: 0043cae0
int Query::count(Result* __restrict result, int* __restrict handled) {
    int n;
    if (!current->ready)
        n = 0;
    else {
        Entry* entry = current->table.lookup(current->table.keys[index]);
        n = entry->begin == 0 ? 0 : entry->end - entry->begin;
    }
    *handled = 1;
    result->count = n;
    return 0;
}
