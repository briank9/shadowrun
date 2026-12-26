// STATUS: MATCH
// COMPILER: 1310
// FLAGS: /O2 /Gy
// DOES: [Audio] Tells whether something may repeat once more: yes without a record or for an endless one, else counts one down.
// NAME: Wwise::Loop_CanContinue_009ab9b0
struct Item { unsigned short count; unsigned char flags; };
struct Obj { bool Wwise_FUN_009ab9b0(Item* p); };
// FUNCTION: 009ab9b0
bool Obj::Wwise_FUN_009ab9b0(Item* p) {
    bool r = false;
    if (p == 0) {
        r = true;
    } else if (p->flags & 1) {
        if (p->flags & 2) {
            r = true;
        } else {
            --p->count;
            r = (p->count != 0);
        }
    }
    return r;
}
