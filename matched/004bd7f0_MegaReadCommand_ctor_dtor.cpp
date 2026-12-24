// STATUS: MATCH
// DOES: [Files] Removes a command that joins several reads.
// NAME: IO::MegaReadCommand::~MegaReadCommand
// MegaReadCommand::ctor_dtor: stores the MegaReadCommand vtable, runs the member at +0x20 (out-of-line cleanup), frees
// its pointer field (+0x24) on the game heap, clears it, stores the base ReadCommand vtable, then decrements a global
// counter with InterlockedDecrement.
extern void* g_heap;                                   // DAT_011e86d8
extern int g_vt_MegaReadCommand;
extern int g_vt_ReadCommand;
extern long g_readcommand_count;                       // DAT_01277b58
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(long volatile* p);

struct Holder {
  char pad_0[4];
  void* field_4;                                       // +0x04
  void PopHeadAndFree() throw();
};

struct MegaReadCommand {
  void* vftable;                                       // +0x00
  char pad_4[0x20 - 4];
  Holder holder;                                       // +0x20
  void ctor_dtor();
};

// FUNCTION: 004bd7f0
void MegaReadCommand::ctor_dtor() {
  Holder* h = &holder;
  vftable = &g_vt_MegaReadCommand;
  h->PopHeadAndFree();
  Mem_FreeOrRelease(h->field_4, g_heap);
  h->field_4 = 0;
  vftable = &g_vt_ReadCommand;
  InterlockedDecrement(&g_readcommand_count);
}
