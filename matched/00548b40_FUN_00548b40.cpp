// STATUS: MATCH
// DOES: [Lights] Returns how strong a light is at a distance: 1 up to the inner radius, 0 from the outer radius on, with a square curve between them.
// FUNCTION: 0x00548b40
struct Obj_00548b40 {
    int pad[2];
    float a;
    float b;
    float Eval(float x);
};

float Obj_00548b40::Eval(float x) {
    float diff = (float)((double)b - (double)a);
    if ((double)diff <= (double)0.0001f) {
        diff = 0.0001f;
    }
    float t = (float)(((double)b - (double)x) / (double)diff);
    if (t < 0.0f) {
        t = 0.0f;
    } else if (t > 1.0f) {
        t = 1.0f;
    }
    return t * t;
}
