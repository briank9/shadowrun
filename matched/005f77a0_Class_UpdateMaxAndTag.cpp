// STATUS: MATCH
// DOES: [AI] Raises the level of a feeling if the new one is higher, and notes who caused it now and who caused it first.
struct Source { char pad[0x16c]; unsigned short tag; };
struct Tracker {
    char pad[0x10];
    int flags;
    unsigned short firstTag;
    int maximum;
    unsigned short tag;
    void update(int, Source*);
};

// FUNCTION: 005f77a0
void Tracker::update(int value, Source* source) {
    if (maximum < value) {
        maximum = value;
        tag = !source ? 0 : source->tag;
        if (!(flags & 0x80)) {
            if (flags < 0x80)
                firstTag = !source ? 0 : source->tag;
            flags |= 0x80;
        }
    }
}
