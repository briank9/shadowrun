// STATUS: MATCH
// DOES: [App] Pauses the game: stops the sounds and the clock. Pauses are counted.
// NAME: Adept::Application::Pause
extern int g_DAT_0153b258;
struct Audio {
    void PauseAll();
};
extern Audio* g_DAT_01279030;
struct Timer {
    void UpdateElapsed();
};
extern Timer* g_DAT_0126deec;

struct Application {
    char pad_0[0x1c];
    int field_1c;
    void vf13();
};

// FUNCTION: 004ca220
void Application::vf13()
{
    if (g_DAT_0153b258 == 0) {
        if (field_1c == 0) {
            Audio* a = g_DAT_01279030;
            if (a != 0) {
                a->PauseAll();
            }
            g_DAT_0126deec->UpdateElapsed();
        }
        field_1c = field_1c + 1;
    }
}
