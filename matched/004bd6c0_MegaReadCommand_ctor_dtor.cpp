// STATUS: MATCH
// DOES: [Files] Creates a command that joins several neighbouring reads into a single one.
// NAME: IO::MegaReadCommand::MegaReadCommand
namespace IO {
struct ReadCommand {
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    int f18;
    unsigned flags;
    ReadCommand(int a, int b, int c, int d, int prio);
    virtual ~ReadCommand();
};
}

struct MegaNode;
struct MegaList {
    char alloc;
    MegaNode* head;
    int size;
    MegaNode* Buynode();
    MegaList() { head = Buynode(); size = 0; }
};

struct MegaReadCommand : IO::ReadCommand {
    MegaList list;
    MegaReadCommand(int a, int b, int c, int d);
    virtual ~MegaReadCommand();
};

// FUNCTION: 004bd6c0
MegaReadCommand::MegaReadCommand(int a, int b, int c, int d)
    : IO::ReadCommand(a, b, c, d, 0x7f)
{
    flags = flags & 0xfffcffff | 0x40000;
}
