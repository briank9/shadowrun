// STATUS: 31.2% select of three floats; original copies through x87 fld/fstp with param-slot temp
// FLAGS: /O2 /Gy /arch:SSE2
// FUNCTION: 0097dd70
void Select3(float* out, float a, float b, float c) {
    const float& t = (a < b) ? b : a;
    if (a < b) *out = b;
    else if (c < a) *out = c;
    else *out = a;
}
