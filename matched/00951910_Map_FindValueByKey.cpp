// STATUS: MATCH
// DOES: [Network] Finds a setting of a match in a LIVE search result by its number.
// NAME: LiveSearch_FindContext
struct Entry {
    int key, value;
};
struct Map {
    char pad[0x50];
    unsigned count, capacity;
    Entry* entries;
};
int GetKey(const void* source);

// FUNCTION: 00951910
bool __stdcall Map_FindValueByKey(Map* map, const void* source, int* out) {
    bool found = false;
    for (unsigned i = 0; i < map->count; ++i) {
        int key = GetKey(source);
        const Entry& entry = map->entries[i];
        if (entry.key == key) {
            *out = entry.value;
            found = true;
            break;
        }
    }
    return found;
}
