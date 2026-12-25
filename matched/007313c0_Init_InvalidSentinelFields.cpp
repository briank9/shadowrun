// STATUS: MATCH
// DOES: [Core] Sets a group of times and numbers to unset.
struct Handle { unsigned id; Handle() : id(0x80000000u) {} };
struct Link {
    int x;
    Handle d;
    Link() { x = 0; }
};
struct Entry {
    Handle self;
    int flags, type, unused[2];
    Handle a,b,c;
    Link link;
    int y;
    Handle slots[10];
    bool ready;
    Handle last;
    Entry();
};
// FUNCTION: 007313c0
Entry::Entry() : type(3), y(0), ready(false) {}
