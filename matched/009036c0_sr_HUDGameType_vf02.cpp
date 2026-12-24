// STATUS: MATCH
// DOES: [HUD] Saves the settings of the match panel: places, fonts, colours, texts and message times.
// NAME: sr::HUDGameType::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // +0x1c
};
struct Info { char pad_0[0xc]; int version; };
struct WString { wchar_t* p; };
void __cdecl Archive_WriteWString(Stream* s, WString* w);  // 0x4904b0

namespace sr {
struct HUDElement { void vf02(Stream* s, Info* info); };   // 0x79d5c0
struct HUDGameType : HUDElement {
  void vf02(Stream* s, Info* info);
};
}
#define F(n) ((char*)this + (n))

// FUNCTION: 009036c0
void sr::HUDGameType::vf02(Stream* s, Info* info)
{
  HUDElement::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(F(0x150), 0x10);
    s->Serialize(F(0x1a0), 0x4);
    s->Serialize(F(0x1a4), 0x8);
    s->Serialize(F(0x1ac), 0x4);
    s->Serialize(F(0x1b0), 0x4);
    s->Serialize(F(0x1b4), 0x4);
    s->Serialize(F(0x160), 0x10);
    s->Serialize(F(0x170), 0x10);
    s->Serialize(F(0x180), 0x10);
    s->Serialize(F(0x190), 0x10);
    s->Serialize(F(0x1c0), 0x4);
    s->Serialize(F(0x1b8), 0x8);
    s->Serialize(F(0x1c4), 0x4);
    s->Serialize(F(0x1c8), 0x4);
    s->Serialize(F(0x1cc), 0x4);
    s->Serialize(F(0x1d0), 0x10);
    s->Serialize(F(0x1f0), 0x4);
    s->Serialize(F(0x1f4), 0x4);
    s->Serialize(F(0x1f8), 0x4);
    s->Serialize(F(0x1e0), 0x10);
    s->Serialize(F(0x1fc), 0x4);
    s->Serialize(F(0x200), 0x8);
    s->Serialize(F(0x208), 0x4);
    s->Serialize(F(0x20c), 0x4);
    s->Serialize(F(0x210), 0x4);
    Archive_WriteWString(s, (WString*)F(0x214));
    Archive_WriteWString(s, (WString*)F(0x218));
    Archive_WriteWString(s, (WString*)F(0x21c));
    Archive_WriteWString(s, (WString*)F(0x220));
    s->Serialize(F(0x240), 0x4);
    s->Serialize(F(0x224), 0x8);
    s->Serialize(F(0x244), 0x4);
    s->Serialize(F(0x248), 0x4);
    s->Serialize(F(0x24c), 0x4);
    s->Serialize(F(0x230), 0x10);
    s->Serialize(F(0x250), 0x10);
    s->Serialize(F(0x140), 0x10);
    s->Serialize(F(0x128), 0x8);
    s->Serialize(F(0x130), 0x8);
    s->Serialize(F(0x260), 0x4);
    s->Serialize(F(0x280), 0x8);
    s->Serialize(F(0x264), 0x4);
    s->Serialize(F(0x268), 0x4);
    s->Serialize(F(0x26c), 0x4);
    s->Serialize(F(0x270), 0x10);
    s->Serialize(F(0x288), 0x4);
    s->Serialize(F(0x28c), 0x8);
    s->Serialize(F(0x294), 0x4);
    s->Serialize(F(0x298), 0x4);
    s->Serialize(F(0x29c), 0x4);
    s->Serialize(F(0x2a0), 0x10);
    s->Serialize(F(0x2c0), 0x4);
    s->Serialize(F(0x2c4), 0x8);
    s->Serialize(F(0x2cc), 0x4);
    s->Serialize(F(0x2d0), 0x4);
    s->Serialize(F(0x2d4), 0x4);
    s->Serialize(F(0x2b0), 0x10);
    s->Serialize(F(0xb0), 0x10);
    s->Serialize(F(0xc0), 0x8);
    s->Serialize(F(0xc8), 0x8);
    s->Serialize(F(0xe0), 0x10);
    s->Serialize(F(0xf0), 0x10);
    s->Serialize(F(0xd8), 0x4);
    s->Serialize(F(0x100), 0x10);
    s->Serialize(F(0x110), 0x10);
    s->Serialize(F(0x120), 0x4);
  }
}
