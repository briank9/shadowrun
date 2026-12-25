// STATUS: MATCH
// DOES: [Containers] Returns the address of one entry of an array of 24-byte entries, whose pointer is at offset 4 of the object.
struct Rec24 {
    char pad[24];
};

struct RecTable {
    char pad0[4];
    Rec24* items;   // 0x04
    Rec24* At(int i);
};

// FUNCTION: 00447c70
Rec24* RecTable::At(int i) {
    return &this->items[i];
}
