// STATUS: MATCH
// DOES: [Animation] Takes over from a weapon where the hands have to hold it.
// NAME: sr::Biped::SetHandPlacement
struct Object { int pad; unsigned handle; };
struct Reference { Object* resolve(); };
struct Source {
    char pad[0x60];
    Reference ref;
    unsigned* first();
    unsigned* second();
};
struct Target {
    char pad[0x510];
    unsigned a, b;
    char pad2[0x294];
    unsigned handle;
    void set(Source*);
};

// FUNCTION: 00961540
void Target::set(Source* source) {
    if (!source) {
        handle = 0;
        return;
    }
    Object* object = source->ref.resolve();
    if (object)
        handle = object->handle;
    else
        handle = 0;
    b = *source->second();
    a = *source->first();
}
