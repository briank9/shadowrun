// STATUS: 29.0% select of three floats; the original copies the picked value through x87 fld/fstp
// FUNCTION: 0097dd70
void Select3(float* out, float a, float b, float c) {
    const float& r = ((double)a < (double)b) ? b : (((double)c < (double)a) ? c : a);
    *out = r;
}
