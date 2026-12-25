// STATUS: MATCH
// DOES: [Rendering] Returns the float at offset 0xc8 of the object; virtual function 14 of sr::srAggregateDebrisPrimitive.
struct srAggregateDebrisPrimitive {
    char pad_0[0xc8];
    float field_c8;
    float vf0E();
};
// FUNCTION: 008d6310
float srAggregateDebrisPrimitive::vf0E() {
    return field_c8;
}
