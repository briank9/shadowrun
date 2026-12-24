// STATUS: MATCH
// DOES: [Files] Marks a read command as running, unless it was cancelled before.
// NAME: IO::ReadCommand::Begin
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long*, long, long);

namespace IO {
struct ReadCommand {
    int pad_0[0x1c / 4];
    long flags;

    int vf02();
};

// FUNCTION: 004bca80
int ReadCommand::vf02()
{
    const long stateMask = 0x70000;
    long value = flags;
    long expected;
    do {
        expected = (value & ~stateMask) | 0x30000;
        long desired = (value & ~stateMask) | 0x40000;
        value = InterlockedCompareExchange(&flags, desired, expected);
    } while (value != expected && !((expected ^ value) & stateMask));
    return value == expected;
}
}
