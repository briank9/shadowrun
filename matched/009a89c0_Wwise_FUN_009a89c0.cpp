// FLAGS: /O1 /Gy
// STATUS: MATCH
struct Rng { int pad0; int lo; int hi; bool Empty() const; };
// FUNCTION: 009a89c0
bool Rng::Empty() const { return (hi - lo) == 0; }
