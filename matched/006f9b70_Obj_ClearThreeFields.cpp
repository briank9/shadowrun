// STATUS: MATCH
// DOES: [HUD] Creates an empty piece of drawing work of the HUD.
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
