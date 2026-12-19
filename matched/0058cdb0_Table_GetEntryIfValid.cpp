// STATUS: 37.5%
// FLAGS: /O2 /Gy
struct HandleItem { void* GetObject(); };
struct Bucket { int pad; HandleItem* begin; HandleItem* end; int cap; };
struct HandleTable {
    char pad_0[0xd0];
    Bucket buckets[4];
    void* GetEntryIfValid(unsigned idx, int sub);
};
// FUNCTION: 0058cdb0
void* HandleTable::GetEntryIfValid(unsigned idx, int sub) {
    Bucket& b = buckets[sub];
    if (b.begin == 0) return 0;
    if (idx >= (unsigned)(b.end - b.begin)) return 0;
    return buckets[sub].begin[idx].GetObject();
}
