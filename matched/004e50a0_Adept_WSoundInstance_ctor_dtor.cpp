// STATUS: MATCH
// NAME: Adept::WSoundInstance::~WSoundInstance
// DOES: [Audio] Destroys the record of a sound that is playing, with its list of events.
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
struct Base {
  int pad_4[4];
  virtual ~Base() throw();
};
struct WSoundInstance : Base {
  int count;       // +0x14
  void** items;    // +0x18
  virtual ~WSoundInstance() throw();
};

// FUNCTION: 004e50a0
WSoundInstance::~WSoundInstance() throw() {
  for (int i = 0; i < count; i++)
    Mem_FreeOrRelease(items[i], g_heap);
  Mem_FreeOrRelease(items, g_heap);
}

void Use(WSoundInstance* p) { p->~WSoundInstance(); }
