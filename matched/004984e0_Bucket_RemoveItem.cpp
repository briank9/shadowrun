// STATUS: MATCH
// DOES: [Loading] Compares a loaded piece of a package with its checksum and ends the game when the data is damaged.
// NAME: MappedFile::OnChunkLoaded
struct Item {
    int pad0, pad4;
    unsigned offset;      // +0x08
    int padc;
    int size;             // +0x10
    void Release(int n);  // 004bce40
};
struct Key8 { int a, b; };
struct Hash32 {
    int d[8];
    bool Equals(const Key8* k);  // 00484bd0
};
struct Entry {
    volatile unsigned flags;  // +0x00
    Item* item;      // +0x04
    Key8 key;        // +0x08
    int pad[6];
};
void Crypto_DeriveKey32(unsigned buf, int len, Hash32* out);  // 00487660
void ShowFatalMessageAndExit();                                // 00497c30
struct Buckets;
extern void (*g_bucketCallback)(Buckets*, Entry*, Item*);

struct Buckets {
    int pad[4];
    Entry* entries;  // +0x10
    void RemoveItem(Item* item);
};

// FUNCTION: 004984e0
void Buckets::RemoveItem(Item* item)
{
    unsigned idx = item->offset / 0x50000;
    Entry* e = &entries[idx];
    if (item == *(Item* volatile*)&entries[idx].item) {
        if ((e->flags & 0xc000) == 0x8000) {
            unsigned f = e->flags;
            Hash32 h;
            Item* it = e->item;
            Crypto_DeriveKey32(e->flags & 0xffff0000, it->size, &h);
            if (!h.Equals(&e->key))
                ShowFatalMessageAndExit();
            e->flags = f | 0xc000;
            g_bucketCallback(this, e, item);
        }
        e->item = 0;
        item->Release(1);
    }
}
