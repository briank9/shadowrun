// STATUS: MATCH
// DOES: [AI] Counts the living characters of an AI group.
// NAME: gaia::AI::CountAlive
namespace gaia {
struct Member {
    struct Table {
        void* pad[0x16c / 4];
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
    int vf5B();
};

// FUNCTION: 005c9d80
int Encounter::vf5B() {
    int total = 0;
    Iterator it(&members);
    while (Member* member = it.Current()) {
        it.Advance();
        total += member->vt->Count(member);
    }
    return total;
}
}
