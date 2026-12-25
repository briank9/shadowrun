// STATUS: MATCH
// DOES: [Menus] Destroys the two arrays of four counted entries at offsets 0xa4 and 0xc4 of a control settings screen.
struct Entry {
    int data[2];
    ~Entry();
};
struct Owner {
    char pad[0xa4];
    Entry first[4];
    Entry second[4];
    ~Owner();
};

// FUNCTION: 00413080
Owner::~Owner() {}
