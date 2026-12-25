// STATUS: MATCH
// NAME: IO::RecordCommand::RecordCommand
// DOES: [Files] Creates the command that reads part of a file and writes a record of it with a second time or number.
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
struct LoadCommand : Command {
    virtual void run();
    int f, g, h;
    LoadCommand(int, int, int, int, int, int);
};

// FUNCTION: 0047aed0
LoadCommand::LoadCommand(int x, int y, int z, int i, int j, int k)
    : Command(x, y, z), f(i), g(j), h(k) {}
