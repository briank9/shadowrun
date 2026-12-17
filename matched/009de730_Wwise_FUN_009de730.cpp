// STATUS: MATCH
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
