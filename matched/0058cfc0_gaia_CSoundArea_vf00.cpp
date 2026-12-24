// STATUS: MATCH
// DOES: [Audio] Notes in which sound area of the map a listener is.
// NAME: gaia::CSoundArea::SetListener
namespace gaia {
struct Entry {
    int pad;
    unsigned value;
};
struct Table {
    Entry* FindMatchingEntry(unsigned key, float weight, int mode);
};
struct CSoundArea {
    void* vptr;
    Table* table;
    unsigned* entries;
    void vf00(int index, unsigned key);
};

// FUNCTION: 0058cfc0
void CSoundArea::vf00(int index, unsigned key)
{
    Entry* entry = table->FindMatchingEntry(key, 0.0f, 7);
    if (!entry)
        entry = table->FindMatchingEntry(key, 1.0f, 7);
    unsigned& result = entries[index];
    if (entry)
        result = entry->value;
    else
        result = 0;
}
}
