// STATUS: MATCH
// DOES: [AI] Creates a copy of an area of the AI map with its 16 blocks.
struct State { int data[8]; State(); };
struct Detail { int data[4]; Detail(); };
struct Handle { short value; Handle() : value(0) {} };
struct Slot {
    Handle a,b,c,d;
    State state;
    Detail detail;
};
struct Record {
    Slot slots[16];
    Record(const Record&);
    Record& operator=(const Record&);
};
// FUNCTION: 005d1e00
Record::Record(const Record& src) { *this = src; }
