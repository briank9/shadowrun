// STATUS: MATCH
// DOES: [Shared] Exchanges two values of 4 bytes.
// FUNCTION: 005b3400
void FUN_005b3400(int& a, int& b) {
    int t = a;
    a = b;
    b = t;
}
