// STATUS: MATCH twin of 006058e0
// DOES: [AI] Path search over the ground: frees the path that was found.
// NAME: gaia::AIMap::GridPath::ClearResult
union Marker { char byte; volatile int word; };
struct Item;
Item* Shift(Item* first, Item* last, Item* dest, int, int, int);
struct Collection {
    char pad[0xe4];
    Item* begin;
    Item* end;
    Item* limit;
    float time;
    void Update();
    void Reset();
};
// FUNCTION: 00607640
void Collection::Reset() {
    Item* last = end;
    Item* first = begin;
    if (first != last) {
        Marker m;
        m.byte = 0;
        end = Shift(last, last, first, m.word, m.word, m.word);
    }
    time = 0;
    Update();
}
