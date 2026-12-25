// STATUS: MATCH
// DOES: [Files] Saves the list of entries of an effect event: first the count, then every entry, with their own entries inside.
struct Archive {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual void Read(void*, int);
};
struct Entry { char data[0x30]; };
struct List {
    Entry* entries;
    int count;
};
extern void ReadEntry(Archive&, Entry&);

// FUNCTION: 006c04f0
Archive& Archive_ReadSightCasterList(Archive& archive, List& list) {
    int count = list.count;
    archive.Read(&count, sizeof(count));
    for (int i = 0; i < count; ++i)
        ReadEntry(archive, list.entries[i]);
    return archive;
}
