// STATUS: MATCH
// DOES: [Physics] Gives all contact points of a box/box agent back to the contact manager.
// NAME: hkBoxBoxAgent3_cleanup
struct Slot {
    unsigned short key;
    unsigned short id;
};
struct Slots {
    Slot entries[8];
    unsigned char field_20;
    unsigned char count;
    char pad_22[0x40 - 0x22];
};
struct Header {
    unsigned short field_0;
    unsigned char count;
};
struct Sink {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void Flush(unsigned short id, void* context);
};

// FUNCTION: 00af2fb0
Slots* Slots_FlushCounted(Header* header, Slots* slots, Sink* sink, void* context)
{
    for (int i = 0; i < slots->count; ++i) {
        unsigned short id = slots->entries[i].id;
        if (id != 0xffff)
            sink->Flush(id, context);
    }
    slots->count = 0;
    header->count = 0;
    return slots + 1;
}
