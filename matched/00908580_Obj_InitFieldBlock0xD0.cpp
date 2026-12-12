// STATUS: MATCH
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
