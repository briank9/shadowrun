// STATUS: MATCH
// DOES: [Animation] Keeps a float between two limits.
// FLAGS: /Os /Oy- /Gy /arch:SSE2 /EHsc
void Float_ClampToRange(float a, float b, float c);

// FUNCTION: 004a6df0
void Wrap_FloatClampToRange(float a, float b, double c) {
    Float_ClampToRange(a, b, (float)c);
}
