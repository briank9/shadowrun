// STATUS: MATCH
struct V4 { float x, y, z, w; void Splat(const float* a, unsigned i); };
// FUNCTION: 0061be60
void V4::Splat(const float* a, unsigned i) { float f = a[i]; x = f; y = f; z = f; w = f; }
