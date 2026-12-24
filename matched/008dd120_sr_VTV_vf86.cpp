// STATUS: MATCH
// DOES: [Tech] Notes which tech made the object and takes the owner from it.
// NAME: sr::Object::SetOwnerFromTech
struct Object {
    int pad;
    unsigned handle;
    char reserved[0xF88];
    int state;
};
struct VTV {
    char pad[0x314];
    unsigned first, reserved, second;
    int savedState;
    void vf86(Object* a, Object* b);
};

// FUNCTION: 008dd120
void VTV::vf86(Object* a, Object* b) {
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
