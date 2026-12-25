// STATUS: MATCH
// DOES: [Rendering] Stops a movie for a while or lets it go on.
extern "C" int __stdcall BinkPause(void*, int);
struct Movie {
    char pad[0x24];
    void* handle;
    char pad28[0xe5];
    bool paused;
    void Bink_SetPaused(bool);
};

// FUNCTION: 00731810
void Movie::Bink_SetPaused(bool pause)
{
    if (handle) {
        if (pause) {
            if (!paused)
                BinkPause(handle, 1);
        } else if (paused) {
            BinkPause(handle, 0);
        }
    }
    paused = pause;
}
