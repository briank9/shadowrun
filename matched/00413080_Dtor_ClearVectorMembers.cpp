// STATUS: MATCH
// DOES: [Menus] Destroys the two arrays of four counted entries at offsets 0xa4 and 0xc4 of a control settings screen.
struct Entry4105d0 {
    int data[2];
    ~Entry4105d0();
};
struct Owner {
    char pad[0xa4];
    Entry4105d0 first[4];
    Entry4105d0 second[4];
    ~Owner();
};

// FUNCTION: 00413080
Owner::~Owner() {}
