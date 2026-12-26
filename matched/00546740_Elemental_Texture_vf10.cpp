// STATUS: MATCH
// DOES: [Loading] Asks for the full version of a texture to be loaded in the background.
// NAME: Elemental::BaseTexture::RequestFullVersion
struct Target {
  void Dispatch(int x);   // 0x4899c0
};
struct RefObj {
  int pad_0[2];
  Target* target;   // +0x8
};
struct Ref489230 {
  RefObj* p;
  Ref489230& operator=(const Ref489230& o);   // 0x489230
  ~Ref489230();                         // 0x489250
};
struct Slot { void* a; void* b; };

void Obj_CreateAndRegisterSlot();                                          // 0x545a50
Ref489230 Obj_AllocInitFourFields(int a, void (*fn)(), void* obj, int b, int c);  // 0x447bb0
void Slot_Assign(Slot* dst, const Ref489230& r);                                  // 0x48a0c0

struct Queue {
  int pad_0[6];
  Ref489230 Drain();                 // 0x4b52b0
  void Push(const Ref489230& r);     // 0x486ee0
};

extern int g_textureEnabled;

namespace Elemental {
struct Texture {
  char pad_0[0x2c];
  Queue queue;            // +0x2c
  int f44;                // +0x44
  int pad_48[2];
  Slot slot;              // +0x50
  int pad_58[3];
  unsigned short f64;     // +0x64
  void vf10(bool dispatch);
};

// FUNCTION: 00546740
void Texture::vf10(bool dispatch)
{
  if (f44 == 0 && f64 > 0 && g_textureEnabled != 0) {
    Ref489230 r = queue.Drain();
    if (r.p == 0) {
      r = Obj_AllocInitFourFields(-100, Obj_CreateAndRegisterSlot, this, 0, 0);
      Slot_Assign(&slot, r);
      queue.Push(r);
    }
    if (dispatch && r.p != 0)
      { Target* t = r.p->target; t->Dispatch(1); }
  }
}
}
