// STATUS: MATCH
// DOES: [Physics] Saves the physics body of a character with the area in which he can reach items.
// NAME: sr::BipedGlue::Save
struct Stream {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void Write(const void* p, int n);   // +0x1c
};

struct Id8 { int a, b; };
struct Rec;
struct Entry;
struct Holder;

void Stream_WriteFixedRecord(Stream* s, Rec* r);     // 0x60f760
void Stream_WriteEntryHeader(Stream* s, Entry* e);   // 0x60f5a0
Id8* Obj_GetValueAt08(Holder* h);                    // 0x62dfb0
extern Id8 g_defaultId;                              // 0x1277b08

struct Ctx { char pad_0[0xc]; int count; };

inline void WriteBool(Stream* s, bool b) { s->Write(&b, 1); }
inline void WriteEntry(Stream* s, Entry* e) {
  if (e == 0) {
    WriteBool(s, false);
  } else {
    WriteBool(s, true);
    Stream_WriteEntryHeader(s, e);
  }
}

namespace Havok {
struct CharacterPhantomGlue {
  virtual void v00();
  void vf02(Stream* s, Ctx* c);   // 0x62d8b0
};
}

namespace sr {
struct BipedGlue : Havok::CharacterPhantomGlue {
  char pad_4[0xb4 - 4];
  Rec* rec;              // 0xb4
  char pad_b8[0xd0 - 0xb8];
  Entry* slots[3];       // 0xd0
  char pad_dc[0xe0 - 0xdc];
  Entry* entry;          // 0xe0
  Holder* holder;        // 0xe4
  void vf02(Stream* s, Ctx* c);
};

// FUNCTION: 008ca230
void BipedGlue::vf02(Stream* s, Ctx* c)
{
  Havok::CharacterPhantomGlue::vf02(s, c);
  if (c->count > 0) return;
  if (rec == 0) {
    WriteBool(s, false);
  } else {
    WriteBool(s, true);
    Stream_WriteFixedRecord(s, rec);
  }
  if (entry == 0) {
    WriteBool(s, false);
  } else {
    WriteBool(s, true);
    Stream_WriteEntryHeader(s, entry);
  }
  if (holder) {
    Id8* q = Obj_GetValueAt08(holder);
    int a = q->a; int b = q->b;
    Id8 tmp; tmp.b = b; tmp.a = a;
    s->Write(&tmp, 8);
  } else {
    s->Write(&g_defaultId, 8);
  }
  Entry** p = slots;
  int i = 3;
  do {
    if (*p) {
      WriteBool(s, true);
      Stream_WriteEntryHeader(s, *p);
    } else {
      WriteBool(s, false);
    }
    ++p;
  } while (--i);
}
}
