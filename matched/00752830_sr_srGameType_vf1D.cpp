// STATUS: MATCH
// DOES: [Game modes] Notes that a player may come back to life when the rules or the extra lives of the team allow it.
// NAME: sr::srGameType::MarkForRespawn
struct ClassData {
    bool IsAncestorOf(ClassData* other);
};
extern ClassData* g_classData;

namespace sr {
struct Item {
    int pad_0[2];
    ClassData* type;
    char pad_c[0x128 - 0xc];
    int id;
    char pad_12c[0x1d0 - 0x12c];
    bool flag1d0;
    char pad_1d1[0x239 - 0x1d1];
    bool flag239;
};
struct srGameType {
    char pad_0[0x29a];
    bool flag29a;
    char pad_29b[0x2c4 - 0x29b];
    int id;
    void vf1D(Item* item);
};

// FUNCTION: 00752830
void srGameType::vf1D(Item* item)
{
    if (item->type->IsAncestorOf(g_classData) && flag29a)
        item->flag1d0 = true;
    int mid = id ? id : id;
    if (item->id == mid) {
        item->flag239 = false;
        item->flag1d0 = true;
    } else {
        item->flag239 = false;
    }
}
}
