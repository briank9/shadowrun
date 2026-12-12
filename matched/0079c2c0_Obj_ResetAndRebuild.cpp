// STATUS: MATCH
struct Array {
    int* data;
    int size;
    Array(const int&, int);
    ~Array();
};
struct Object {
    Array first, second;
    int index;
    Object(int, int);
};

// FUNCTION: 0079c2c0
Object::Object(int count, int value)
    : first(value, count), second(value, count), index(0) {}
