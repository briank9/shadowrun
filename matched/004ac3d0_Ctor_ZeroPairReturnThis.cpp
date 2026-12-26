// STATUS: MATCH
// DOES: [Animation] Sets the 32-bit values at offsets 0 and 4 of the object to zero and returns the object.
// FLAGS: /Od /Oy- /EHsc /MD
// FUNCTION: 004ac3d0
struct Pair4ac3d0 {
    int a;
    int b;
    Pair4ac3d0();
};
Pair4ac3d0::Pair4ac3d0() {
    a = 0;
    b = 0;
}
