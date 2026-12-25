// STATUS: MATCH
// DOES: [Menus] Creates an empty set of statistics for two teams: two entries of 16 bytes, two of 8 bytes, with the count and the flag at zero.
struct First {
    int data[4];
    First();
    ~First();
};
struct Second {
    int data[2];
    Second();
    ~Second();
};
struct Object {
    int count;
    bool flag;
    First first[2];
    Second second[2];
    Object();
};

// FUNCTION: 00423e90
Object::Object() : count(0)
{
    flag = false;
}
