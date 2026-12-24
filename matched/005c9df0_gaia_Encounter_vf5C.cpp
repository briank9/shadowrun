// STATUS: MATCH
// DOES: [AI] Counts the characters that an AI group should have when it is complete.
// NAME: gaia::AI::CountPlanned
namespace gaia {
struct Member {
    struct Table {
        void* pad[0x170 / 4];
        int (__thiscall *Count)(Member*);
    } *vt;
};
struct Collection;
struct __declspec(align(8)) Iterator {
    Collection* list;
    int index;
    void Init();
    Member* Current();
    void Advance();
    Iterator(Collection* c) : list(c), index(0) { Init(); }
};
struct Collection { int count; };
struct Encounter {
    char pad[0x8c];
    Collection members;
    int vf5C();
};

// FUNCTION: 005c9df0
int Encounter::vf5C() {
    int total = 0;
    Iterator it(&members);
    while (Member* member = it.Current()) {
        it.Advance();
        total += member->vt->Count(member);
    }
    return total;
}
}
