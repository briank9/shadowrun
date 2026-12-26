// STATUS: MATCH
// DOES: [Audio] Clears +0x00, +0x04, +0x08, +0x0c, +0x10 and +0x14 of the object and returns the object.
// NAME: Wwise_Obj_Clear_009de730
// FUNCTION: 009de730
struct Z6 {
    float a, b, c, d;
    int e, f;
    Z6* Zero();
};
Z6* Z6::Zero() {
    a = 0.0f; b = 0.0f; c = 0.0f; d = 0.0f;
    e = 0; f = 0;
    return this;
}
