// STATUS: 12.9% remove-by-value; find-loop shape and register use differ
struct Item {
    void** vt;
    unsigned short f4;
    unsigned short f6;
};
typedef void (__thiscall *VF1)(void* self, int a);
struct Owner {
    char pad_0[0x30];
    Item** list;
    int count;
    void Remove(Item* it);
};

// FUNCTION: 00a6b600
void Owner::Remove(Item* it) {
    int n = count;
    int idx = 0;
    Item** p = list;
    if (n > 0) {
        for (; idx < n; ++idx, ++p) {
            if (*p == it) break;
        }
        if (idx == n) idx = -1;
    } else idx = -1;
    count = count - 1;
    list[idx] = list[count];
    if (it->f4 != 0) {
        it->f6 = it->f6 - 1;
        if (it->f6 == 0) {
            VF1 f = (VF1)it->vt[0];
            f(it, 1);
        }
    }
}
