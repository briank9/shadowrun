// STATUS: MATCH
// DOES: [AI] Takes a hit on a line of sight, unless the object is of a kind that does not block the view.
// NAME: sr::SightCasterHitCollector::AddHitIfBlocking
struct Entry {
    void* value;
    int id;
    int reserved;
    void** overrideValue;
};
extern void GetInfo(unsigned*, void*, int);

namespace sr {
struct SightCasterHitCollector {
    void AddHit(Entry*, void*);
    void vf00(Entry*, void*);
};

// FUNCTION: 0076e730
void SightCasterHitCollector::vf00(Entry* entry, void* data) {
    void* value = entry->value;
    if (entry->overrideValue)
        value = *entry->overrideValue;
    unsigned info;
    GetInfo(&info, value, entry->id);
    unsigned type = (info >> 2) & 0xffff;
    if (type != 0x25 && type != 0x26 && type != 0xd)
        AddHit(entry, data);
}
}
