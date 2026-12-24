// STATUS: MATCH
// DOES: [App] Closes the menu and plays a full-screen movie.
// NAME: Movie_PlayFullScreen
struct Mode { int value; };
void SetMode(Mode);
void Reset(int);
struct Session { bool Configure(int, int, int); };
struct Audio { void Reset(); };
struct State { char pad[0x1d8]; bool active, pending; };
extern Session* g_session;
extern Audio* g_audio;
extern State* g_state;
extern int g_option;

// FUNCTION: 00713fa0
bool ConfigureSession(int a, bool reset, int b, int option, int c) {
    if (reset) {
        Mode mode = {4};
        SetMode(mode);
        Reset(-1);
    }
    State* state = g_state;
    Session* session = g_session;
    if (session->Configure(a, b, c)) {
        g_option = option;
        if (g_audio) g_audio->Reset();
        state->active = true;
        state->pending = false;
        return true;
    }
    return false;
}
