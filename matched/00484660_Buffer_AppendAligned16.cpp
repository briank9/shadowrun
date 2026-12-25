// STATUS: MATCH
// DOES: [Files] Replaces the data of a block in a package, sets its low flag bits and brings the used size (rounded to 16 bytes) up to date.
struct Block {
    int pad[7];
    unsigned size;
    int reserved[4];
    unsigned flags;
    void Set(const void*, unsigned);
};
struct Buffer {
    int pad[63];
    unsigned used;
    int other;
    bool dirty;
    void Append(Block*, const void*, unsigned, unsigned);
};
// FUNCTION: 00484660
void Buffer::Append(Block* b, const void* p, unsigned n, unsigned flags) {
    dirty = true;
    used -= (b->size + 15) & ~15u;
    b->flags = (b->flags & 0xffff0000) | flags;
    b->Set(p, n);
    used += (n + 15) & ~15u;
}
