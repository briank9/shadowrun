// STATUS: MATCH
// DOES: [Containers] Changes the size of a list and fills new entries with the values for opaque white.
struct Color {
    float a, b, c, d, e, f, g;
    Color() : a(1), b(1), c(1), d(1), e(1), f(1), g(1) {}
};
struct Obj {
    void Apply(int, Color);
    void SetOpaqueWhite(int);
};

// FUNCTION: 0081c830
void Obj::SetOpaqueWhite(int index) {
    Color white;
    Apply(index, white);
}
