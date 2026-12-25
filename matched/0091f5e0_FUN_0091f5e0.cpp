// STATUS: MATCH
// DOES: [Containers] Returns the distance between two iterators over 56-byte entries: the first value of the object minus that of the given one, divided by the entry size.
// FUNCTION: 0091f5e0
struct V91b { int v; int Diff7(const int& o) const; };
int V91b::Diff7(const int& o) const { return (v - o) / 56; }
