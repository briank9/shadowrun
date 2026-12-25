// STATUS: MATCH
// DOES: [Math] Returns the vector of the object with the signs of its three floats turned over, through the first argument.
struct Unl6894_V3 {
    float x, y, z;
    void Neg(Unl6894_V3* o) const;
};

// FUNCTION: 007c09f0
void Unl6894_V3::Neg(Unl6894_V3* o) const {
    o->x = -x;
    o->y = -y;
    o->z = -z;
}
