// STATUS: MATCH
// DOES: [Rendering] Chooses the buffers with corner points that a shader asks for; returns false when one is missing.
// NAME: Elemental::IndexedPrimitive::BindVertexBuffers
// Table_FindByWordKey
struct Item {
    char pad_0[4];
    int f4;
    char pad_8[8];
    unsigned char f10;
};
struct Entry {
    Item* item;
    unsigned short key;
};
struct Keys {
    char pad_0[0x40];
    unsigned char keys[1];
};
struct Device {
    virtual void s00(); virtual void s01(); virtual void s02(); virtual void s03();
    virtual void s04(); virtual void s05(); virtual void s06(); virtual void s07();
    virtual void s08(); virtual void s09(); virtual void s0a(); virtual void s0b();
    virtual void s0c(); virtual void s0d(); virtual void s0e(); virtual void s0f();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13();
    virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s1a(); virtual void s1b();
    virtual void s1c(); virtual void s1d(); virtual void s1e(); virtual void s1f();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25();
    virtual void Set(int slot, int v, unsigned char b);
};
extern Device* g_device;

struct Table {
    char pad_0[0xf8];
    Entry* entries;
    int count;
    bool FindByWordKey(Keys* k);
};

// FUNCTION: 00576480
bool Table::FindByWordKey(Keys* k)
{
    int n = count;
    int i = 0;
    bool ok = true;
    unsigned int key = k->keys[0];
    while (key != 0xff) {
        for (int j = 0; j < n; j++) {
            Entry* e = &entries[j];
            if (e->key == key) {
                Item* it = e->item;
                if (it == 0)
                    ok = false;
                else
                    g_device->Set(i, it->f4, it->f10);
                break;
            }
        }
        key = k->keys[i + 1];
        i++;
    }
    return ok;
}
