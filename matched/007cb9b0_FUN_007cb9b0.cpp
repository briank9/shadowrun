// STATUS: MATCH
// DOES: [Rendering] Draws all full-screen effects of the given list; always returns 1.
struct Node9b0 {
    void Apply(int v);
};

// FUNCTION: 007cb9b0
bool FUN_007cb9b0(Node9b0* o, int v) {
    o->Apply(v);
    return true;
}
