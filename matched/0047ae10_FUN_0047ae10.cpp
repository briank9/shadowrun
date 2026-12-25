// STATUS: MATCH (automatch: twin of 004bca60)
// DOES: [Data] Destructor of a file command: sets the vtable and counts down (thread safe) a global number.
// IO::ReadCommand::ctor_dtor: stores the ReadCommand vtable, then InterlockedDecrement on a global object counter.
// Destructor shape with a virtual dtor (the vtable store is generated from the class).
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile*);
extern volatile long g_ReadCommand_count;

struct ReadCommand {
  virtual ~ReadCommand();
};

// FUNCTION: 0047ae10
ReadCommand::~ReadCommand() {
  InterlockedDecrement(&g_ReadCommand_count);
}
