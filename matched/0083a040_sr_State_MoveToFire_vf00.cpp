// STATUS: MATCH twin of 0081f380
// DOES: [AI] Destroys the bot behaviour "go where it can shoot" and frees its memory if asked to.
// NAME: sr::State_MoveToFire::DeletingDtor
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();

struct Vector {
  void* first;
  void* last;
  void* end;
  ~Vector() {
    if (first) Mem_FreeOrRelease(first, g_heap);
    first = 0;
    last = 0;
    end = 0;
  }
};

namespace gaia {
struct State {
  virtual ~State() throw();
  char pad_4[0x48 - 4];
};
}

namespace sr {
struct State_Fire : gaia::State {
  Vector entries;
  virtual ~State_Fire() throw() {}
  static void* operator new(unsigned, void* p) { return p; }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

// FUNCTION: 0083a040 ??_GState_Fire@sr@@UAEPAXI@Z
State_Fire* ConstructStateFire(void* p) { return new (p) State_Fire; }
}
