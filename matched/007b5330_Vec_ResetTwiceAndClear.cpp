// STATUS: MATCH
// DOES: [Containers] Creates two arrays with n vectors each, all with the given value, and starts at place 0.
struct Vec3 { float x, y, z; };
struct Array {
    Vec3* data;
    int size;
    Array(const Vec3&, int);
    ~Array();
};
struct Object {
    Array first, second;
    int index;
    Object(int, Vec3);
};

// FUNCTION: 007b5330
Object::Object(int count, Vec3 value)
    : first(value, count), second(value, count), index(0) {}
