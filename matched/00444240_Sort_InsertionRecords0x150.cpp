// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Core] Sorts a few 336-byte player statistics records by moving each one to its place.
// NAME: PlayerStats_InsertionSort
#define _SECURE_SCL 0
#include <algorithm>
#include <vector>
struct Rec { int d[0x150 / 4]; };
typedef bool (__cdecl *RecPred)(const Rec&, const Rec&);
typedef std::vector<Rec>::iterator It;
// FUNCTION: 00444240
void Sort_InsertionRecords0x150(It first, It last, RecPred pred) {
    if (first != last) {
        for (It next = first; ++next != last; ) {
            if (pred(*next, *first)) {
                std::rotate(first, next, next + 1);
            } else {
                It hole = next - 1;
                if (pred(*next, *hole)) {
                    It pos;
                    do { pos = hole; --hole; } while (pred(*next, *hole));
                    if (pos != next) std::rotate(pos, next, next + 1);
                }
            }
        }
    }
}
