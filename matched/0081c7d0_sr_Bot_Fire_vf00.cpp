// STATUS: MATCH
// DOES: [AI] Destroys the bot behaviour "shoot" and frees its memory if asked to.
// NAME: sr::Bot_Fire::DeletingDtor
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
  char pad_4[0x70 - 4];
};
}

namespace sr {
struct Bot_Fire : gaia::State {
  Vector entries;
  virtual ~Bot_Fire() throw() {}
  static void* operator new(unsigned, void* p) { return p; }
  static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
};

// FUNCTION: 0081c7d0 ??_GBot_Fire@sr@@UAEPAXI@Z
Bot_Fire* ConstructBotFire(void* p) { return new (p) Bot_Fire; }
}
