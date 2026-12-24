// STATUS: MATCH
// DOES: [Magic] Notes which magic made the object and takes the owner from it.
// NAME: sr::Object::SetOwnerFromMagic
struct Object {
    int pad;
    unsigned handle;
    char reserved[0xF88];
    int state;
};
struct VTV {
    char pad[0x314];
    unsigned first, second;
    int reserved, savedState;
    void vf87(Object* a, Object* b);
};

// FUNCTION: 008dd0c0
void VTV::vf87(Object* a, Object* b) {
    if (a)
        first = a->handle;
    else
        first = 0;
    if (b)
        second = b->handle;
    else
        second = 0;
    savedState = a->state;
}
