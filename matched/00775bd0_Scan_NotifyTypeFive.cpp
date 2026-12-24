// STATUS: MATCH
// DOES: [AI] Resets how well the AI has noticed those opponents that have reached the state 5.
// NAME: AI_ResetNoticedTargets
struct Entry {
    struct Methods {
        void *pad[0x24/4];
        bool (__thiscall *Active)(Entry *);
    } *methods;
    char pad[0x46c - 4];
    int type;
    void Notify();
};
struct Group { Entry **first, **last; int rest[2]; };
struct Owner {
    char pad[0x22c];
    Group first, second;
    void Scan();
};

// FUNCTION: 00775bd0
void Owner::Scan() {
    Entry **it, **end;
    for (end = first.last, it = first.first; it != end; ++it) {
        Entry *e = *it;
        if (e->methods->Active(e) && e->type == 5) e->Notify();
    }
    for (end = second.last, it = second.first; it != end; ++it) {
        Entry *e = *it;
        if (e->methods->Active(e) && e->type == 5) e->Notify();
    }
}
