// STATUS: MATCH
// DOES: [Particles] Saves the settings for drawing particles.
// NAME: PixelStorm::Renderer::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual Stream* Write(void* p, int n);       // slot 7 (+0x1c)
};
struct Ctx { int pad[3]; int mode; };          // +0xc

struct Ser { void Serialize(Stream* s, Ctx* c); };    // 0x46e150
struct Res { void Serialize(Stream* s, Ctx* c); };    // 0x6abf30
struct HA { Ser* Get(); };                             // 0x6acbe0
struct HB { Ser* Get(); };                             // 0x6acc30

struct Node { Node* next; Node* prev; Ser* val; };

namespace PixelStorm {
struct Base {
  void vf02(Stream* s, Ctx* c);                // 0x6eb680
};
struct Renderer : Base {
  char pad_0[0x44];
  Node* head;                                  // +0x44
  int count;                                   // +0x48
  int f4c;                                     // +0x4c
  char f50;                                    // +0x50
  char pad_51[2];
  char f53, f54, f55, f56, f57, f58;           // +0x53..+0x58
  char pad_59[7];
  __int64 f60;                                 // +0x60
  Res* r68;                                    // +0x68
  Res* r6c;
  Res* r70;
  Res* r74;
  Res* r78;
  Res* r7c;
  HA a80;                                      // +0x80
  char pad_81[3];
  HB b84;                                      // +0x84
  char pad_85[3];
  short f88;                                   // +0x88
  void vf02(Stream* s, Ctx* c);
};

// FUNCTION: 006d8e10
void Renderer::vf02(Stream* s, Ctx* c) {
  Base::vf02(s, c);
  if (c->mode <= 0) {
    int n = count;
    Node* p = head->next;
    s->Write(&n, 4);
    while (p != head) {
      Ser* v = p->val;
      p = p->next;
      v->Serialize(s, c);
    }
    s->Write(&f60, 8);
    s->Write(&f4c, 4)->Write(&f50, 1);
    s->Write(&f53, 1)->Write(&f54, 1)->Write(&f55, 1)->Write(&f56, 1);
    s->Write(&f57, 1)->Write(&f58, 1);
    s->Write(&f88, 2);
    r6c->Serialize(s, c);
    r70->Serialize(s, c);
    r74->Serialize(s, c);
    r78->Serialize(s, c);
    r7c->Serialize(s, c);
    r68->Serialize(s, c);
    Ser* a = a80.Get();
    a->Serialize(s, c);
    Ser* b = b84.Get();
    b->Serialize(s, c);
  }
}
}
