// STATUS: MATCH
// DOES: [Menus] Goes to the next step of the start of the game: opening movie, then the notices, then the last step; a failed step goes on at once.
extern bool g_first, g_second, g_last;
void Start(int);
bool Continue(int);
void Finish(int);

// FUNCTION: 00428890
void Startup_AdvanceFlagStage() {
    if (!g_first) {
        g_first = true;
        Start(0);
    } else if (!g_second) {
        g_second = true;
        if (!Continue(0)) {
            g_last = true;
            Finish(0);
        }
    } else if (!g_last) {
        g_last = true;
        Finish(0);
    }
}
