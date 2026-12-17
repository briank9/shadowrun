// STATUS: MATCH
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
