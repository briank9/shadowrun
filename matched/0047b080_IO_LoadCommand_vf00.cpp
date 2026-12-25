// STATUS: MATCH
// DOES: [Data] Deleting destructor of a file command: sets the vtable, counts down (thread safe) a global number and frees the memory if asked to.
// IO::LoadCommand::vf00: scalar deleting destructor: dtor drops the global live-command count; game-heap delete.
extern void* g_heap;                                   // DAT_011e86d8
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);
extern long g_liveCommands;                            // DAT_0127792c
struct LoadCommand {
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
  static void* operator new(unsigned int, void* p) { return p; }
  static void operator delete(void*, void*) {}
  LoadCommand() {}
  virtual ~LoadCommand() { InterlockedDecrement(&g_liveCommands); }
};

// FUNCTION: 0047b080 ??_GLoadCommand@@UAEPAXI@Z
LoadCommand* f() { return new (0) LoadCommand; }
