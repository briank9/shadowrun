// STATUS: MATCH (gen_clusters: H20)
// DOES: [Containers] Adds the given value times 0x30 to the first 32-bit value of the object (moves an iterator) and returns the object.
// iterator `It& operator+=(int n) { p += n; return *this; }`, sizeof(T) = 0x30.
struct E { int d[12]; };
struct It { E* p; It& operator+=(int n); };

// FUNCTION: 0091f8b0
It& It::operator+=(int n) { p += n; return *this; }
