// STATUS: 1.8% differs
struct DPItem { int pad; int key; char rest[0x2c]; };
struct DPNode { char pad0[0x18]; DPItem* items; unsigned count; DPNode* next; };

// FUNCTION: 00b7584e
long __stdcall FUN_00b7584e(DPNode* n, int key, DPItem** out) {
    if (out) {
        *out = 0;
        if (n) {
            DPItem* base;
            unsigned idx;
            for (; n; n = n->next) {
                base = n->items;
                if (base) {
                    for (idx = 0; idx < n->count; ++idx) {
                        if (base[idx].key == key) {
                            *out = &base[idx];
                            return 0;
                        }
                    }
                }
            }
            return 0x80300007;
        }
    }
    return 0x80070057;
}
