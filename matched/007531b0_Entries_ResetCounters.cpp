// STATUS: MATCH
// DOES: [Player] Sets two counters of all players in the list to zero.

struct Entry { char pad[0x244]; int a; int b; };
struct List { int Count(); Entry* Get(int i); };
struct Owner { char pad[0x1c]; List list; };

// FUNCTION: 007531b0
void __stdcall Entries_ResetCounters(Owner* o) {
    List* l = &o->list;
    int n = l->Count();
    int i = 0;
    if (0 < n) {
        do {
            Entry* e = l->Get(i);
            if (e) { e->a = 0; e->b = 0; }
            i++;
        } while (i < n);
    }
}