// STATUS: MATCH
struct TableRef { unsigned handle; ~TableRef(); };
struct Base {
    char data[0xd4];
    ~Base();
};
struct Object : Base {
    TableRef ref;
    ~Object();
};

// FUNCTION: 00565250
Object::~Object() {}
