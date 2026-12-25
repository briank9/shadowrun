// STATUS: MATCH
// NAME: Direction8_TurnForward
// DOES: [AI] Turns a direction (0 to 7) on by the given number of steps; 0 comes after 7. Zero or fewer steps change nothing.
// Thiscall: advances the counter stored at *this by n steps, wrapping from 7 back to 0.
// The counter is read before the n test; the store happens only when n > 0.
struct Cyc { int v; void Step(int n); };

// FUNCTION: 005efbc0
void Cyc::Step(int n)
{
    int c = v;
    if (n > 0) {
        for (int i = n; i > 0; i--) {
            if (c >= 7) c = 0;
            else c = c + 1;
        }
        v = c;
    }
}
