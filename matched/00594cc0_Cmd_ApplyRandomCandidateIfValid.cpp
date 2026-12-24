// STATUS: MATCH
// DOES: [AI] Picks a random open place around a given one, in one of eight directions and at most a given distance away.
// NAME: gaia::AIMap::Data::PickRandomPlaceAround
struct Candidate {
    int group, index;
    int pad[6];
    Candidate();
};
struct Entry {
    char pad[64];
    void apply(Candidate*, float, int);
};
struct Group { Entry* entries; int count; };
extern void choose(int, Candidate*, int);
struct Command {
    char pad[0x30];
    Group groups[1];
    void run(int, int, float, int);
};

// FUNCTION: 00594cc0
void Command::run(int a, int b, float amount, int flags) {
    Candidate c;
    choose(a, &c, b);
    if (c.index != -1)
        groups[c.group].entries[c.index].apply(&c, amount, flags);
}
