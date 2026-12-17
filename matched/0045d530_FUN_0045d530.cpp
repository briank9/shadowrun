// STATUS: MATCH (gen_clusters: H48)
// iterator `It& operator+=(int n) { p += n; return *this; }`, sizeof(T) = 0x18.
struct E { int d[6]; };
struct It { E* p; It& operator+=(int n); };

// FUNCTION: 0045d530
It& It::operator+=(int n) { p += n; return *this; }
