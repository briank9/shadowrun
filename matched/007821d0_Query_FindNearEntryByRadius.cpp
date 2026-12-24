// STATUS: MATCH
// DOES: [Player] Tells whether a character the player sees is within a given distance.
// NAME: Player_SeesCharacterWithin
struct Entry {
    bool enabled;
    char pad_1[0x2c - 1];
    float distanceSquared;
};

struct Query {
    char pad_0[0x2d4];
    Entry** first;
    Entry** last;
    bool FindNearEntryByRadius(float radius);
};

// FUNCTION: 007821d0
bool Query::FindNearEntryByRadius(float radius)
{
    float limit = radius * radius;
    Entry** end = last;
    for (Entry** it = first; it != end; ++it) {
        Entry* e = *it;
        if (e->enabled && !(e->distanceSquared > limit))
            return true;
    }
    return false;
}
