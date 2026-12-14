// STATUS: 98.6% One base and index swap on the second integer load
struct Vec { int v[5][6]; Vec& Add(const Vec&); };
// FUNCTION: 0072c350
Vec& Vec::Add(const Vec& other) {
    for (int i=0; i<5; ++i)
        for (int j=0; j<6; ++j)
            v[i][j] += other.v[i][j];
    return *this;
}
