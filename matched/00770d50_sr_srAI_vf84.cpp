// STATUS: 100.0% MATCH (41/41B; returns non-POD Handle by value whose default ctor clears low 4 bits)
// DOES: [AI] Returns the handle at offset 0x218 of the object behind offset 0x1d8, or an empty one without that object.
// NAME: sr::srAI::GetEntityHandle_84
struct Handle {
    unsigned int v;
    Handle() { unsigned int x; v = x & ~0xfu; }
    Handle(const Handle& o) : v(o.v) {}
};

namespace sr {
struct srAI {
    char pad_0[0x1d8];
    char* f1d8;
    Handle vf84();
};
}

// FUNCTION: 00770d50
Handle sr::srAI::vf84() {
    if (f1d8) return *(Handle*)(f1d8 + 0x218);
    return Handle();
}
