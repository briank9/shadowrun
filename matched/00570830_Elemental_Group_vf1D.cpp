// STATUS: MATCH
// DOES: [Rendering] Lets all parts of a group add themselves to the drawing of a frame.
// NAME: Elemental::Group::Draw
struct Cache {};
struct Entry;
struct Iterator {
    Cache* cache;
    int position;
    Iterator(Cache* c) : cache(c), position(0) {}
    void reset();
    Entry* next();
    void release();
};
struct Visitor { void visit(Entry*, int); };
struct Group {
    char pad[0x150];
    Cache cache;
    void vf1D(Visitor*, int, int);
};

// FUNCTION: 00570830
void Group::vf1D(Visitor* visitor, int arg, int) {
    __declspec(align(8)) Iterator it(&cache);
    it.reset();
    while (Entry* entry = it.next()) {
        visitor->visit(entry, arg);
        it.release();
    }
}
