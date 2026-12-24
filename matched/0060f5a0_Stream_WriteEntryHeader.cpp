// STATUS: MATCH
// DOES: [Files] Saves a shape that only reports contacts: its number and collision filter.
// NAME: Havok_SaveShapePhantom
struct Id { unsigned lo, hi; };
extern const Id g_empty;
extern const Id& getId(void*);
struct Stream {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void write(const void*, int);
};
struct Entry {
    char pad[0x10];
    void* object;
    char pad2[0x2C - 0x14];
    int flags;
};

// FUNCTION: 0060f5a0
void Stream_WriteEntryHeader(Stream& stream, const Entry& entry) {
    int type = entry.flags & 31;
    stream.write(&type, 4);
    if (entry.object) {
        const Id* __restrict src = &getId(entry.object);
        Id id = *src;
        stream.write(&id, 8);
    } else
        stream.write(&g_empty, 8);
}
