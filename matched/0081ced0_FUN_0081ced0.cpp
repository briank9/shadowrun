// STATUS: MATCH (gen_clusters: I39)
// iterator `It& operator+=(int n) { p += n; return *this; }`, sizeof(T) = 0x38.
struct E { int d[14]; };
struct It { E* p; It& operator+=(int n); };

// FUNCTION: 0081ced0
It& It::operator+=(int n) { p += n; return *this; }
