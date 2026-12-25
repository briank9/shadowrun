// FUNCTION: 00779340
// STATUS: MATCH
// DOES: [Containers] Empties the list between offsets 4 and 8 of the object at 0x19541b8.

#define _SECURE_SCL 0
#include <vector>

struct Pair { int a; int b; };
extern std::vector<Pair>* DAT_019541b8;

void Vec_SyncEndFromBegin(void) {
    DAT_019541b8->clear();
}
