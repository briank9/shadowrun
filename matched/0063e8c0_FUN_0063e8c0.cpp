// STATUS: MATCH
// DOES: [Math] Limits a number to the range from the second to the third argument.
// FUNCTION: 0063e8c0
void F(float* a, float* b, float* c) {
    if ((double)*a < (double)*b) *a = *b;
    else if ((double)*a > (double)*c) *a = *c;
}
