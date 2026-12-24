// STATUS: MATCH
// DOES: [Rendering] Returns the matrix of the camera and remembers where it was found.
// NAME: ParameterScope::GetCameraMatrixCached
struct Source;
struct Entry {
    int pad[2];
    void Lookup(Source*, int*);
};
struct Source { char pad[0x274]; Entry* entries; };
struct Cache {
    char pad[0x14];
    Entry* cached;
    int Find(Source*, int);
    __forceinline Entry* Get(Source* source, int* out) {
        int index = Find(source, 1);
        Entry* entry = index != -1 ? source->entries + index : 0;
        if (!entry) return 0;
        entry->Lookup(source, out);
        return entry;
    }
    int GetCachedLookup(Source*);
};

// FUNCTION: 00554cd0
int Cache::GetCachedLookup(Source* source) {
    int value = 0;
    if (cached) {
        cached->Lookup(source, &value);
    } else {
        cached = Get(source, &value);
    }
    return value;
}
