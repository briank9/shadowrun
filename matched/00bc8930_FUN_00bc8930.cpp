// STATUS: MATCH
// DOES: [Math] Compares two floats for sorting by their difference cut to a whole number.
// NAME: Compare_Floats
// FUNCTION: 00bc8930
int Diff(const float* a, const float* b) {
    return (int)((double)*a - (double)*b);
}
