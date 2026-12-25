// STATUS: MATCH
// DOES: [Shared] Exchanges two values of 4 bytes.
// FUNCTION: 005b2fc0
void FUN_005b2fc0(int& a, int& b) {
    int t = a;
    a = b;
    b = t;
}
