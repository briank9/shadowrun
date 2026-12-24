// STATUS: MATCH
// DOES: [Rendering] Finds the next wanted parameter while walking through the sorted list of a group.
// NAME: ParameterScope::FindNextSorted
extern int g_cursor;
struct Entry { int fields[2]; };
struct Index { int offset, key; };
struct Table {
    char pad[0x274];
    Entry* entries;
    char pad2[0xC];
    Index* indices;
};
struct Range {
    char pad[0x2C];
    int first, count;
    Entry* find(Table*, unsigned short);
};

// FUNCTION: 00553e40
Entry* Range::find(Table* table, unsigned short key) {
    if (g_cursor >= count)
        return 0;
    Index* item = table->indices + (first + g_cursor);
    do {
        if (item->key == key) {
            Entry* found = table->entries + item->offset;
            ++g_cursor;
            return found;
        }
        if (item->key > key)
            break;
        ++item;
        ++g_cursor;
    } while (g_cursor < count);
    return 0;
}
