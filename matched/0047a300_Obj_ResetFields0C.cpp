// STATUS: MATCH
// NAME: ConfigFile::ConfigFile_Copy
// DOES: [Data] Creates a settings file object as a copy of another one.
struct Ref {
    void* value;
    Ref() : value(0) {}
    ~Ref();
};
struct Object {
    int data[3];
    int a, b, c, d, e;
    Ref first, second, third;
    void init(int);
    Object(int);
};

// FUNCTION: 0047a300
Object::Object(int value)
    : a(0), b(0), c(0), d(0), e(0) {
    init(value);
}
