// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Moves an iterator of an array one 4-byte entry back and returns its old place.
// NAME: DwordIterator_PostDecrement_005eac60
struct It { int a; int b; It operator--(int); };
// FUNCTION: 005eac60
It It::operator--(int) { It r = *this; b -= 4; return r; }
