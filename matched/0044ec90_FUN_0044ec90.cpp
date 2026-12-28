// STATUS: MATCH
// FUNCTION: 0044ec90
// COMPILER: 1400
// FLAGS: /O2 /Gy
// DOES: [Menus] Order of two entries of a player list: first the mark at offset 0x14a, then the higher number, then the name.
// NAME: ScoreEntry_IsBefore_0044ec90

struct Sub { unsigned char pad[0x10]; };
struct Item {
    unsigned char pad0[0xa4];
    Sub sub;          // +0xa4
    int score;        // +0xb4
    unsigned char pad1[0x92];
    bool flag;        // +0x14a
};

extern bool Helper(const Sub* a, const Sub* b);

bool CompareItems(const Item* a, const Item* b) {
    if (a->flag && !b->flag) return false;
    if (!a->flag && b->flag) return true;
    if (a->score == b->score) {
        return Helper(&a->sub, &b->sub);
    }
    return a->score > b->score;
}
