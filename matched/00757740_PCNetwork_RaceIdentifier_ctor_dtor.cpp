// STATUS: MATCH
// DOES: [Characters] Finds the race of a given kind and returns its number.
// NAME: GameType_FindRaceByType
extern char g_vtbl;
namespace PCNetwork {
struct RaceIdentifier {
    void* volatile vtbl;
    volatile char name[64];
    volatile unsigned id;
    RaceIdentifier(unsigned i = 0x80000000) : id(i) { vtbl = &g_vtbl; name[0] = 0; }
};
struct Race {
    char pad[0x84];
    int type;
};
struct Session {
    char pad[0x25c];
    Race** first;
    Race** last;
    RaceIdentifier FindRace(int);
};

// FUNCTION: 00757740
RaceIdentifier Session::FindRace(int type)
{
    Race** stop = last;
    int i = 0;
    for (Race** p = first; p != stop; ++p, ++i) {
        if ((*p)->type == type)
            return RaceIdentifier(i);
    }
    return RaceIdentifier();
}
}
