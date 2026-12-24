// STATUS: MATCH
// DOES: [Rendering] Returns the matrix for the place in the world and remembers where it was found.
// NAME: ParameterScope::GetWorldMatrixCached
struct Source;
struct Entry {
    int pad[2];
    void Lookup(Source*, int*);
};
struct Source { char pad[0x274]; Entry* entries; };
struct Cache {
    char pad[0x10];
    Entry* cached;
    int Find(Source*, int);
    __forceinline Entry* Get(Source* source, int* out) {
        int index = Find(source, 0);
        Entry* entry = index != -1 ? source->entries + index : 0;
        if (!entry) return 0;
        entry->Lookup(source, out);
        return entry;
    }
    int LookupCachedIndex(Source*);
};

// FUNCTION: 00554c50
int Cache::LookupCachedIndex(Source* source) {
    int value = 0;
    if (cached) {
        cached->Lookup(source, &value);
    } else {
        cached = Get(source, &value);
    }
    return value;
}
