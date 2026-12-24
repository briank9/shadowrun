// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Loading] Creates the file request that loads one resource record.
// NAME: IO::RecordCommand::Create
#include <new>

extern void *g_commandHeap;
void *__stdcall Mem_AllocWithTlsHeap(unsigned size, void *heap);

namespace IO {
struct RecordCommand {
  char data[0x28];
  RecordCommand(unsigned, unsigned, unsigned, unsigned, unsigned, unsigned) throw();
  static void *operator new(unsigned size) {
    void *p = Mem_AllocWithTlsHeap(size, g_commandHeap);
    if (!p)
      throw std::bad_alloc();
    return p;
  }
};

// FUNCTION: 0047b0b0
RecordCommand *CreateRecordCommand(unsigned a, unsigned b, unsigned c,
                                   unsigned d, unsigned e, unsigned f) {
  return new RecordCommand(a, b, c, d, e, f);
}
}
