// STATUS: MATCH (unlisted_4935)
struct V4 { float x, y, z, w; void SetAll(float v); };
// FUNCTION: 005040f0
void V4::SetAll(float v) { w = z = y = x = v; }
