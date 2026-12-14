// STATUS: MATCH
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
