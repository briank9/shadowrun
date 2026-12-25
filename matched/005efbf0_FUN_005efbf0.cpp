// STATUS: MATCH
// NAME: Direction8_TurnBack
// DOES: [AI] Turns a direction (0 to 7) back by the given number of steps; 7 comes after 0. Zero or fewer steps change nothing.
struct S { int m; void F(int n); };
// FUNCTION: 005efbf0
void S::F(int n) {
    int v = m;
    if (n > 0) {
        do {
            if (v <= 0) v = 7;
            else v = v - 1;
            n = n - 1;
        } while (n > 0);
        m = v;
    }
}
