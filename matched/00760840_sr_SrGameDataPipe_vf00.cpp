// STATUS: MATCH
// DOES: [Network] Tells whether there are changes of the world to send to a player.
// NAME: sr::SrGameDataPipe::HasDataToSend
struct Mode {};
extern Mode g_first, g_second;
struct Runtime { char pad[0xd4]; Mode* mode; };
extern Runtime* g_runtime;
struct Session {
    int* getState();
    bool checkFlags();
};
extern Session g_session;
struct Data {
    char pad0[0x1b0];
    bool blocked;
    bool ready;
    char pad1b2[0xb28 - 0x1b2];
    unsigned flags;
    bool test(int bit) const { return (flags >> bit) & 1; }
};
struct SrGameDataPipe {
    char pad[16];
    Data* data;
    bool vf00();
};

// FUNCTION: 00760840
bool SrGameDataPipe::vf00()
{
    bool result = false;
    if ((g_runtime->mode == &g_first || g_runtime->mode == &g_second) &&
        *g_session.getState() == 3) {
        if (g_session.checkFlags()) {
            if (data->test(4) && !data->blocked && data->test(3))
                result = true;
        } else if (data->ready) {
            result = true;
        }
    }
    return result;
}
