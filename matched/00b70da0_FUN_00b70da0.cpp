// STATUS: MATCH
// DOES: [Debug] Draws a debug line between two points that are given in the space of a transform.
// NAME: hkDebugDisplay_displayLineTransformed_00b70da0
struct __declspec(align(16)) Transform {
    float data[12];
    Transform(const void*);
};
struct __declspec(align(16)) Vector {
    float data[4];
    void transform(const Transform&, const Vector&);
};
struct Query {
    void apply(const Vector&, const Vector&, int, int);
    void run(const void*, const Vector&, const Vector&, int, int);
};

// FUNCTION: 00b70da0
void Query::run(const void* source, const Vector& first, const Vector& second, int a, int b) {
    Transform t(source);
    Vector x, y;
    x.transform(t, first);
    y.transform(t, second);
    apply(x, y, a, b);
}
