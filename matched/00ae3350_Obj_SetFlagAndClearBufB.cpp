// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Switches the motors of a ragdoll joint on (and the friction off) or the other way round, and clears the stored solver results.
// NAME: hkRagdollConstraintData_setMotorsActive
struct Buffer {
    float values[12];
};
struct Body {
    char pad[0x1c];
    Buffer* buffer;
};
struct Source {
    char pad[0x28];
    Body* body;
};
struct Object {
    char pad[0xa2];
    bool enabled;
    char padA3[0xf2 - 0xa3];
    bool disabled;
    void SetFlagAndClearBufB(Source* source, bool flag);
};

// FUNCTION: 00ae3350
void Object::SetFlagAndClearBufB(Source* source, bool flag) {
    enabled = flag;
    disabled = !flag;
    if (source) {
        Buffer* buffer = source->body->buffer;
        if (buffer) {
            for (int i = 6; i < 12; ++i)
                buffer->values[i] = 0.0f;
            for (int i = 0; i < 6; ++i)
                buffer->values[i] = 0.0f;
        }
    }
}
