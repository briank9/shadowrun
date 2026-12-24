// STATUS: MATCH
// DOES: [Economy] Returns the price of a spell or tech item from the data of the buy screen; the prices are stored scrambled.
// NAME: sr::BuyMenu::GetAbilityPrice
struct Entry { int id; unsigned value; int extra; };
struct EntryArray {
    Entry* data;
    int count;
};

static inline unsigned Xor(unsigned a, const unsigned& b) { return (~a & b) | (~b & a); }

struct MaskObj {
    char pad_0[0x10];
    unsigned mask;
    char pad_14[0x2c];
    EntryArray a;
    EntryArray b;
    unsigned Lookup(int id);
};

// FUNCTION: 007fe380
unsigned MaskObj::Lookup(int id)
{
    unsigned m = mask;
    if (id >= 10 && id <= 19) {
        for (int i = 0; i < a.count; i++)
            if (a.data[i].id == id) return Xor(m, a.data[i].value);
    } else {
        for (int i = 0; i < b.count; i++)
            if (b.data[i].id == id) return Xor(m, b.data[i].value);
    }
    return 0;
}
