// STATUS: MATCH
// DOES: [Rendering] Returns the float at offset 0xc8 of the object; virtual function 14 of sr::srAggregateStaticPrimitive.
struct srAggregateStaticPrimitive {
    char pad_0[0xc8];
    float field_c8;
    float vf0E();
};
// FUNCTION: 008d7a70
float srAggregateStaticPrimitive::vf0E() {
    return field_c8;
}
