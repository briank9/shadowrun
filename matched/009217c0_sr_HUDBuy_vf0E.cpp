// STATUS: MATCH
// DOES: [HUD] Opens or closes the buy screen: plays the open or close sound, starts on the main list, hides three other HUD panels while it is open if its data asks for it, and shows the mouse pointer.
// NAME: sr::HUDBuy::SetVisible
struct Audio {
  void PostPlayEventName(int ev, int b);   // 0x4e1d30
};
extern Audio* g_audio;

struct Widget {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04();
  virtual void v05(); virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09();
  virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13();
  virtual void SetEnabled(int on);
};

struct HandleEntry { void* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Owner {
  char pad_0[0x58];
  char active;           // +0x58
  char pad_59[0x460 - 0x59];
  unsigned h;            // +0x460
  Widget* Find(int key); // 0x78e260
};

struct Clock { char pad_0[0x30]; double now; };
extern Clock* g_clock;

void Cursor_SetVisibleState(int v);

namespace sr {
struct HUDElement {
  char pad_0[0xc];
  char shown;     // +0x0c
  char pad_d[0xb];
  Owner* owner;   // +0x18
  void vf0E(char show);
};
struct HUDBuy : HUDElement {
  char pad_1c[0xb0 - 0x1c];
  char b0, b1, b2, b3;   // +0xb0
  char pad_b4[0xc];
  int sndOpen;    // +0xc0
  int sndClose;   // +0xc4
  char pad_c8[0x18];
  int e0;         // +0xe0
  int e4;         // +0xe4
  double e8;      // +0xe8
  double f0;      // +0xf0
  char pad_f8[8];
  double d100;    // +0x100
  void vf0E(char show);
};
}

static __forceinline void* Touch(HandleEntry* p, unsigned h) {
  volatile HandleEntry* q = p;
  void* o = q->obj; unsigned t = q->tag;
  unsigned hh = h;
  volatile HandleEntry e;
  e.obj = o; e.tag = t;
  unsigned __int64 a = t;
  unsigned __int64 b = hh;
  if (a == b) return o;
  return 0;
}

// FUNCTION: 009217c0
void sr::HUDBuy::vf0E(char show)
{
  unsigned* ph = &owner->h;
  if (Touch(&g_HandleTable[*ph & 0xffff], *ph)) {}
  if (!shown && show) {
    if (g_audio) g_audio->PostPlayEventName(sndOpen, 0);
    d100 = 0.0;
    e4 = 0;
    e0 = 0;
    f0 = 0.0;
    b0 = 0;
    b1 = 0;
    b2 = 0;
    e8 = g_clock->now;
    if (b3) {
      Widget* w = owner->Find(5);
      if (w) w->SetEnabled(0);
      w = owner->Find(7);
      if (w) w->SetEnabled(0);
      w = owner->Find(0x13);
      if (w) w->SetEnabled(0);
    }
    if (owner->active) Cursor_SetVisibleState(1);
  } else if (shown && !show) {
    if (g_audio) g_audio->PostPlayEventName(sndClose, 0);
    Widget* w = owner->Find(5);
    if (w) w->SetEnabled(1);
    w = owner->Find(7);
    if (w) w->SetEnabled(1);
    w = owner->Find(0x13);
    if (w) w->SetEnabled(1);
    if (owner->active) Cursor_SetVisibleState(-1);
  }
  HUDElement::vf0E(show);
}
