// FUNCTION: 00779340
// STATUS: MATCH

#define _SECURE_SCL 0
#include <vector>

struct Pair { int a; int b; };
extern std::vector<Pair>* DAT_019541b8;

void Vec_SyncEndFromBegin(void) {
    DAT_019541b8->clear();
}
