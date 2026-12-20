// STATUS: 19.6% (from twin 0047a300)
struct Ref {
    void* value;
    Ref() : value(0) {}
    ~Ref();
};
struct Object {
    int data[1];
    int a, b, c, d, e;
    Ref first, second, third;
    void init(int);
    Object(int);
};

// FUNCTION: 004174a0
Object::Object(int value)
    : a(0), b(0), c(0), d(0), e(0) {
    init(value);
}
