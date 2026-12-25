// STATUS: MATCH
// DOES: [HUD] Adds a marker for a minion to the HUD with the standard values for time and distance.
struct Font { void Draw(void* a, void* b, void* c, void* d, void* e, void* f, void* g, void* h, double d0, double d1, double d2, double d3, int i0, int i1); void Draw5(void* a, void* b, void* c, void* d, void* e); };
// FUNCTION: 00761680
void Font::Draw5(void* a, void* b, void* c, void* d, void* e) { Draw(a, b, c, d, e, e, e, e, -1.0, 0.0, -1.0, -1.0, 1, 1); }
