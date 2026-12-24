// STATUS: MATCH
// DOES: [Game modes] Returns the team that is set as the attacker, or none when it does not exist.
// NAME: sr::srGameTypeCTF::GetAttackingTeam
struct Id {
    int value;
    Id(int);
    bool Equals(const Id&) const;
};
struct Entry { char pad[0x2c]; Id id; };
namespace sr {
struct srGameTypeCTF {
    struct Dispatch {
        void* pad[0xd0 / 4];
        int (__thiscall *Count)(srGameTypeCTF*);
    } *vt;
    char pad[0x398];
    Id target;
    Entry* Get(int);
    Id vf32();
};
}

// FUNCTION: 007677f0
Id sr::srGameTypeCTF::vf32() {
    int n = vt->Count(this);
    for (int i = 0; i < n; ++i) {
        Entry* entry = Get(i);
        if (entry->id.Equals(target))
            return entry->id;
    }
    return Id(255);
}
