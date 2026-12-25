// STATUS: MATCH (gen_clusters: I39)
// DOES: [Containers] Adds the given value times 0x38 to the first 32-bit value of the object (moves an iterator) and returns the object.
// iterator `It& operator+=(int n) { p += n; return *this; }`, sizeof(T) = 0x38.
struct E { int d[14]; };
struct It { E* p; It& operator+=(int n); };

// FUNCTION: 0081ccd0
It& It::operator+=(int n) { p += n; return *this; }
