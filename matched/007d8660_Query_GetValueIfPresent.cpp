// STATUS: MATCH
// DOES: [Magic] Returns how far a magic of the character has recharged.
// NAME: sr::Biped::GetMagicRecharge
struct Property {
    float GetProgressFraction();
};
struct Handle {
    unsigned value;
    Property* Get();
};
struct Node {
    int pad_0[4];
    Handle handle;
};
struct Map;
struct Lookup {
    Map* map;
    Node* it;
    Node* end;
};
struct Map {
    Lookup MakeLookup(const unsigned& key);
};
struct Query {
    int pad_0[0x8ec / 4];
    Map map;
    float GetValueIfPresent(unsigned id);
};

// FUNCTION: 007d8660
float Query::GetValueIfPresent(unsigned id)
{
    unsigned key = id;
    Lookup result = map.MakeLookup(key);
    if (result.it != result.end) {
        Property* property = result.it->handle.Get();
        if (property)
            return property->GetProgressFraction();
    }
    return 0.0f;
}
