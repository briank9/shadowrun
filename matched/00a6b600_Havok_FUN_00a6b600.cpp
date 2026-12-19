// STATUS: 21.5% 92/93B exact RemoveRef add word -1 and jmp edx tail-call
// FLAGS: /O2 /Gy
// FUNCTION: 00a6b600
// NAME: Havok_FUN_00a6b600

struct Item {
    virtual void Del(int a);
    unsigned short f4;
    short f6;
};

static inline void RemoveRef(Item* it) {
    if (it->f4 != 0) {
        it->f6 -= 1;
        if (it->f6 == 0) {
            it->Del(1);
        }
    }
}

struct Owner {
    char pad_0[0x30];
    Item** list;
    int count;
    int IndexOf(Item* it) const {
        for (int i = 0; i < count; ++i) {
            if (list[i] == it) return i;
        }
        return -1;
    }
    void Remove(Item* it);
};

void Owner::Remove(Item* it) {
    int idx = IndexOf(it);
    count -= 1;
    list[idx] = list[count];
    RemoveRef(it);
}
