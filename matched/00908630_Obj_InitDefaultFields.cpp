// STATUS: MATCH
// DOES: [HUD] Stores a number and three floats at offset 0xd0 and starts the time there from zero.
struct Object {
    char pad[0xd0];
    int first, second;
    float x, y, z, scale;
    int current, count;
    float elapsed;
    void initDefaultFields(int, float, float, float);
};

// FUNCTION: 00908630
void Object::initDefaultFields(int id, float a, float b, float c) {
    first = id;
    second = id;
    x = a;
    y = b;
    z = 0.0f;
    scale = c;
    current = id;
    count = 0;
    elapsed = 0.0f;
}
