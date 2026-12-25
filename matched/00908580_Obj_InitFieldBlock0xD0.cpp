// STATUS: MATCH
// DOES: [HUD] Stores the given values at 7 places from offset 0xd8 to 0xe8 of the object and sets the values at offsets 0xec and 0xf0 of the object to zero; used by sr::Action_HUD::Execute.
struct Object {
    char reserved[0xd0];
    int first, second;
    float x, y, z, w;
    int current, count;
    float elapsed;
    void Init(int, int, float, float, float, float);
};

// FUNCTION: 00908580
void Object::Init(int a, int b, float x0, float y0, float z0, float w0) {
    first = a;
    second = b;
    x = x0;
    y = y0;
    z = z0;
    w = w0;
    current = a;
    count = 0;
    elapsed = 0.0f;
}
