// STATUS: MATCH
struct Ref {
    void* ptr;
    Ref() : ptr(0) {}
    ~Ref();
};
struct Object {
    char pad[0x80];
    Ref a, b, c;
    void init();
    Object();
};

// FUNCTION: 006f9b70
Object::Object() {
    init();
}
