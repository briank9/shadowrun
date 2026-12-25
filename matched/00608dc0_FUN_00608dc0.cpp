// STATUS: MATCH
// DOES: [Math] Subtracts a number from the first float of the object and returns the object.
// FUNCTION: 00608dc0
struct FB {
    float v;
    FB* Sub(float x);
};
FB* FB::Sub(float x) {
    v = (float)((double)v - (double)x);
    return this;
}
