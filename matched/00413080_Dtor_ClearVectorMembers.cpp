// STATUS: MATCH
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
