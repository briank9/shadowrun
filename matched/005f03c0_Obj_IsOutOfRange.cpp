// STATUS: MATCH
struct Vec3 {
    float x, y, z;
    float lengthSquared() const { return x*x + y*y + z*z; }
};
struct State {
    char pad[0x100];
    Vec3 vec;
};
struct Owner {
    char pad[0x1d8];
    State* state;
};
struct Object {
    int id;
    Owner* owner;
    char pad[0x5c - 8];
    float amount;
    int outOfRange();
};

// FUNCTION: 005f03c0
int Object::outOfRange() {
    if (amount < 0.5f || owner->state->vec.lengthSquared() > 1.0f)
        return 1;
    return 0;
}
