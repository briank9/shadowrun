// FUNCTION: 0x005c3330
// STATUS: PARTIAL
// FLAGS: /O2 /Gy /EHsc
typedef bool (__cdecl *Pred)(void*, void*);
void __cdecl RotateRange(void** first, void** mid, void** last, int a, int b); // 0x5c15b0

void __cdecl Sort_InsertionByPredicate(void** first, void** last, Pred pred) {
    if (first == last) return;
    for (void** next = first + 1; next != last; ++next) {
        if (pred(*next, *first)) {
            void** after = next + 1;
            if (first != next && next != after) {
                RotateRange(first, next, after, 0, 0);
            }
        } else if (pred(*next, next[-1])) {
            void** pos = next - 1;
            void** prev = pos;
            while (pred(*next, prev[-1])) {
                pos = prev - 1;
                prev = pos;
            }
            if (pos != next && next != next + 1) {
                RotateRange(pos, next, next + 1, 0, 0);
            }
        }
    }
}
