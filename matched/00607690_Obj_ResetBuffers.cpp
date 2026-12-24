// STATUS: MATCH
// DOES: [AI] Path search over the ground: gets ready for a new search.
// NAME: gaia::AIMap::GridPath::Reset
struct Record;
struct Tag {
    char value;
    Tag() : value(0) {}
};
struct Empty { Empty() {} };
Record* Copy(Record*, Record*, Record*, Empty, Empty, Tag);
inline Tag Kind() { return Tag(); }
inline Empty Category() { return Empty(); }
struct Object {
    char pad[0xe4];
    Record *first, *last, *end;
    float time;
    void ResetLists();
    void InitBins();
    void ResetBuffers();
};

// FUNCTION: 00607690
void Object::ResetBuffers() {
    Record* finish = last;
    if (first != finish) {
        last = Copy(finish, finish, first, Category(), Category(), Kind());
    }
    time = 0.0f;
    ResetLists();
    InitBins();
}
