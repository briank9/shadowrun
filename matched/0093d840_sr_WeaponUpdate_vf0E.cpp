// STATUS: MATCH
// DOES: [Network] Returns how many bits the waiting shots of a weapon need for one client.
// NAME: sr::WeaponUpdate::GetSizeInBits
namespace sr {
struct Recipient { char reserved[0x50]; int index; };
struct Entry { unsigned mask, bits; };
struct Range { unsigned reserved; Entry** first; Entry** last; };
struct Queue { void GetRange(Range*); };
struct WeaponUpdate {
    char reserved[0x278];
    Queue queue;
    unsigned vf0E(const Recipient*);
};

// FUNCTION: 0093d840
unsigned WeaponUpdate::vf0E(const Recipient* recipient) {
    unsigned bits = 0;
    int count = 0;
    Range entries;
    queue.GetRange(&entries);
    Entry** it = entries.first;
    while (it != entries.last) {
        Entry* entry = *it++;
        if (entry->mask & (1u << recipient->index)) {
            bits += entry->bits + 1;
            if (count == 8)
                break;
            ++count;
        }
    }
    return bits + 1;
}
}
