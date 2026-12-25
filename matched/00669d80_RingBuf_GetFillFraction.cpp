// STATUS: MATCH
// DOES: [Network] Returns which part of the 2048 places of a send window is still free, from 0 to 1.
struct Ring {
    unsigned id, head, tail;
    double Fraction() const;
};
static inline const volatile unsigned& lesser(const unsigned& x, const unsigned& y) {
    return x < y ? x : y;
}
// FUNCTION: 00669d80
double Ring::Fraction() const {
    return (2048u - lesser((head - tail) & 4095u, 2048u)) * (1.0 / 2048);
}
