// STATUS: MATCH
// DOES: [Rendering] Returns the texture that a material uses for a given shader parameter.
// NAME: Elemental::ShaderBall::FindTexture
struct Object;
struct HandleEntry { Object* object; unsigned tag; };
extern HandleEntry g_handleTable[];

__forceinline Object* Resolve(const unsigned* handle) {
    volatile HandleEntry* entry = &g_handleTable[*handle & 0xffff];
    Object* object = entry->object;
    unsigned tag = entry->tag;
    volatile HandleEntry copy;
    unsigned key = *handle;
    copy.object = object;
    copy.tag = tag;
    unsigned __int64 a = copy.tag;
    unsigned __int64 b = key;
    return a == b ? copy.object : 0;
}

struct Entry { unsigned key, handle; char reserved[0x10]; };
struct List {
    char reserved[0x40];
    Entry* entries;
    int count;
    Object* FindObject(unsigned) const;
};

// FUNCTION: 0055e630
Object* List::FindObject(unsigned key) const {
    for (int i = 0; i < count; ++i)
        if (entries[i].key == key)
            return Resolve(&entries[i].handle);
    return 0;
}
