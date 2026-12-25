// STATUS: MATCH
// DOES: [Menus] Destroys the statistics of both teams (two entries of 8 bytes and two of 16 bytes).
struct Item16 { unsigned data[4]; ~Item16(); };
struct Item8 { unsigned data[2]; ~Item8(); };
struct Owner {
    unsigned reserved[2];
    Item16 first[2];
    Item8 second[2];
    ~Owner();
};

// FUNCTION: 00424030
Owner::~Owner() {}
