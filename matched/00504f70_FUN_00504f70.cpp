// STATUS: MATCH (gen_clusters: H20)
// iterator `It& operator+=(int n) { p += n; return *this; }`, sizeof(T) = 0x30.
struct E { int d[12]; };
struct It { E* p; It& operator+=(int n); };

// FUNCTION: 00504f70
It& It::operator+=(int n) { p += n; return *this; }
