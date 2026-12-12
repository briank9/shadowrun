// STATUS: MATCH
struct Entry {
    int data[2];
    Entry();
    ~Entry();
};
struct Owner {
    int type;
    char pad[0xa4 - 4];
    Entry first[4];
    Entry second[4];
    Owner();
};

// FUNCTION: 00415400
Owner::Owner() : type(9) {}
