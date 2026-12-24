// STATUS: MATCH
// DOES: [Economy] Returns the price of a weapon from the data of the buy screen; the prices are stored scrambled.
// NAME: sr::BuyMenu::GetWeaponPrice
struct Entry {
    unsigned __int64 key;
    unsigned value;
    int pad[3];
};

struct Table {
    char pad0[0x10];
    unsigned mask;
    char pad14[0x50 - 0x14];
    Entry* entries;
    int count;
    unsigned FindMaskedPairValue(unsigned __int64 key) const;
};

// FUNCTION: 007fe4f0
unsigned Table::FindMaskedPairValue(unsigned __int64 key) const
{
    unsigned m = mask;
    for (int i = 0; i < count; ++i) {
        if (entries[i].key == key) {
            const unsigned& value = entries[i].value;
            return (~m & value) | (~value & m);
        }
    }
    return 0;
}
