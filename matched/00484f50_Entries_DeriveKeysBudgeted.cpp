// STATUS: MATCH
// DOES: [Loading] Works out the checksums of all loaded blocks of a package, but does not use the results.
// NAME: ResourcePackage_HashLoadedBlocks
struct Entry { volatile unsigned flags; char rest[0x28 - 4]; };
struct Result { int words[8]; };
extern void Derive(unsigned, unsigned, Result *);
struct Table {
    char pad[0x20];
    int count;
    char pad2[0xc0 - 0x24];
    unsigned total;
    Entry *entries;
    void Process();
};

// FUNCTION: 00484f50
void Table::Process() {
    unsigned remaining = total;
    for (int i = 0; i < count; ++i) {
        Entry &entry = entries[i];
        unsigned chunk = remaining < 0x50000 ? remaining : 0x50000;
        if ((entry.flags & 0xc000) == 0xc000) {
            Result result;
            Derive(entry.flags & 0xffff0000, chunk, &result);
        }
        remaining -= chunk;
    }
}
