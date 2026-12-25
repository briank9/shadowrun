// STATUS: MATCH
// DOES: [Animation] Sets the 32-bit values at offsets 0 and 4 of the object to zero and returns the object.
// FLAGS: /Od /Oy- /EHsc /MD
// FUNCTION: 004ac3d0
struct Pair {
    int a;
    int b;
    Pair();
};
Pair::Pair() {
    a = 0;
    b = 0;
}
