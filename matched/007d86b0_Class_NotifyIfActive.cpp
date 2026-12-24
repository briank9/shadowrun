// STATUS: MATCH
// DOES: [Magic] Sets how far a magic of the character has recharged.
// NAME: sr::Biped::SetMagicRecharge
struct Property {
    void SetProgressFraction(float value);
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
    void NotifyIfActive(unsigned id, float value);
};

// FUNCTION: 007d86b0
void Query::NotifyIfActive(unsigned id, float value)
{
    unsigned key = id;
    Lookup result = map.MakeLookup(key);
    if (result.it != result.end) {
        Property* property = result.it->handle.Get();
        if (property)
            property->SetProgressFraction(value);
    }
}
