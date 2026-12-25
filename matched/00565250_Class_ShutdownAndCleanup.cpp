// STATUS: MATCH
// NAME: Elemental::Primitive::~Primitive
// DOES: [Rendering] Destroys the base part of a drawable object: gives up its shader reference and frees the lists of the scene object.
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
