// STATUS: MATCH
// DOES: [Network] Returns whether a session of a given kind may be started now; kind 3 always may, kinds 0 and 1 only when the network is ready and fewer than four are running.
struct Player { char pad[0x44]; bool blocked; };
struct Counts { char pad[0x1c]; unsigned a, b; };
struct State { char pad[0x14]; int mode; };
extern Counts* g_counts;
extern State* g_state;
Player* getPlayer();
struct Gate {
    char pad[0xa91c];
    bool active;
    char gap[0x1518c - 0xa91d];
    bool ready;
    bool check(const int&);
};

// FUNCTION: 00632520
bool Gate::check(const int& code) {
    if (code == 3) return true;
    if (code == 0) { if (getPlayer()->blocked || !active || !ready || g_counts->b >= 4) return false; return true; }
    if (code == 1) { if (getPlayer()->blocked || !active || !ready || g_state->mode != 9 || g_counts->a >= 4) return false; return true; }
    return false;
}
