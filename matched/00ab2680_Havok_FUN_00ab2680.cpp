// STATUS: MATCH
// DOES: [Havok] Copies an array of 16 byte elements, word by word.
// FLAGS: /O2 /Gy
// FUNCTION: 00ab2680
struct Elem { unsigned a, b, c, d; };
void copyArray(Elem* dst, const Elem* src, int count) { const Elem* s = src; Elem* d = dst; for (int i = 0; i < count; ++i, ++s, ++d) { d->a = s->a; d->b = s->b; d->c = s->c; d->d = s->d; } }
