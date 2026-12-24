// STATUS: MATCH
// DOES: [Files] Creates a command that reads a part of a file, with its priority.
// NAME: IO::ReadCommand::ReadCommand
extern "C" __declspec(dllimport) long __stdcall InterlockedIncrement(volatile long*);
extern volatile long g_ReadCommand_count;
namespace IO {
struct ReadCommand {
    virtual ~ReadCommand();
    int a, b, c, d, e, f;
    volatile unsigned flags;
    ReadCommand(int, int, int, int, unsigned);
};

// FUNCTION: 004bc9e0
ReadCommand::ReadCommand(int p1, int p2, int p3, int p4, unsigned mode)
{
    flags = (flags & 0xffff0001) | 1;
    flags &= 0xfff8ffff;
    flags = (flags & 0xffffff) | (mode << 24);
    b = p2;
    f = p4;
    c = p3;
    d = 0;
    a = p1;
    e = 0;
    InterlockedIncrement(&g_ReadCommand_count);
}
}
