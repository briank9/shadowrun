// STATUS: MATCH (per-element __forceinline AddOne flips the SIB order)
// DOES: [Network] Adds the numbers of one block of network statistics to another one (five rows of six numbers).
__forceinline void AddOne(int& a, const int& b) { a += b; }
struct Vec { int v[5][6]; Vec& Add(const Vec&); };
// FUNCTION: 0072c350
Vec& Vec::Add(const Vec& other) {
    for (int i=0; i<5; ++i) for (int j=0;j<6;++j) AddOne(v[i][j], other.v[i][j]);
    return *this;
}
