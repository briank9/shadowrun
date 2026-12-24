// STATUS: MATCH
// DOES: [Files] Marks a read command as finished reading.
// NAME: IO::ReadCommand::Finish
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(volatile long*, long, long);

namespace IO {
struct ReadCommand {
    int pad_0[0x1c / 4];
    long flags;

    int vf03();
};

// FUNCTION: 004bcad0
int ReadCommand::vf03()
{
    const long stateMask = 0x70000;
    long value = flags;
    long expected;
    do {
        expected = (value & ~stateMask) | 0x40000;
        long desired = (value & ~stateMask) | 0x50000;
        value = InterlockedCompareExchange(&flags, desired, expected);
    } while (value != expected && !((expected ^ value) & stateMask));
    return value == expected;
}
}
