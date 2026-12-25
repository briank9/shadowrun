// STATUS: MATCH (gen_clusters: H48)
// DOES: [Containers] Adds the given value times 0x18 to the first 32-bit value of the object (moves an iterator) and returns the object.
// iterator `It& operator+=(int n) { p += n; return *this; }`, sizeof(T) = 0x18.
struct E { int d[6]; };
struct It { E* p; It& operator+=(int n); };

// FUNCTION: 00447f20
It& It::operator+=(int n) { p += n; return *this; }
