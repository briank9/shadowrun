// STATUS: MATCH
// NAME: PreloadCommand::PreloadCommand
// DOES: [Files] Creates the command that loads part of a file ahead of time.
// FUNCTION: 00497b60
extern long g_count;
__declspec(dllimport) long __stdcall InterlockedIncrement(long*);
struct Command {
    virtual void run();
    int refs, a, b, c, d, e;
    Command(int x, int y, int z) : a(x), b(y), c(z), d(0), e(0) {
        refs = 1;
        InterlockedIncrement(&g_count);
    }
};
struct Cmd3 : Command {
    virtual void run();
    Cmd3(int x, int y, int z);
};
Cmd3::Cmd3(int x, int y, int z) : Command(x, y, z) {}
