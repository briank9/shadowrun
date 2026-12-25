// STATUS: MATCH
// DOES: [Math] Stores a given pair of floats times a number in the object and returns it.
struct V909 {
    float x;
    float y;
    V909* Scale(const V909* a, float s);
};

// FUNCTION: 00909970
V909* V909::Scale(const V909* a, float s) {
    x = (float)((double)a->x * (double)s);
    y = (float)((double)a->y * (double)s);
    return this;
}
