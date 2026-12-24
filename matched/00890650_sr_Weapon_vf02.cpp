// STATUS: MATCH
// DOES: [Weapons] Saves a weapon with the name of its carrier, its slot and its ammunition.
// NAME: sr::Weapon::Save
// sr::Weapon::vf02: serialize (write): base Object::vf02, then (version <= 0 and net flag) owner name, slot index,
// and the linked object's packed type + range.
// The Unpack value lands in the dead `s` arg slot: it is a by-value param (Slot, empty user copy ctor) of a forceinline wrapper.
struct Slot { union { unsigned short s; int i; }; Slot() {} Slot(const Slot&) {} };
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);
  void WriteInt(int v) { Serialize(&v, 4); }
  void WriteBool(bool b) { Serialize(&b, 1); }
  __forceinline void WriteType(struct U16Packed* pk, struct Slot v);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};
struct Net { char pad_0[0x20]; char active; };
extern Net* g_net;

struct WS {
  wchar_t* s;
  WS& operator=(const wchar_t* p);                     // 0x467860
  void Assign(void* p);                                // 0x4012a8
};
void Archive_WriteWString(Stream* s, WS* w);          // 0x4904b0

struct U16Packed {
  unsigned short v;
  void Unpack(unsigned int* type, unsigned short* value);   // 0x46b860
  unsigned Type() { unsigned t; unsigned v; Unpack(&t, (unsigned short*)&v); return t; }
};
__forceinline void Stream::WriteType(U16Packed* pk, Slot v) {
  unsigned t; pk->Unpack(&t, &v.s); v.i = t; Serialize(&v.i, 4);
}
struct Linked {
  int f0;
  U16Packed packed;                                    // +0x04
  void WriteRange(Stream* s, Info* info);              // 0x46e150
};
struct Weapon;
struct Owner {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
  virtual void* GetName();                             // +0x20
  unsigned FindSlot(Weapon* w);                        // 0x9405c0
};
struct OwnerHandle { unsigned h; Owner* Get(); };      // 0x71ea70
struct LinkHandle { unsigned h; Linked* Get(); };      // 0x88f0b0

struct Object {
  void vf02(Stream* s, Info* info);                    // 0x8dc0f0
};
struct Weapon : Object {
  char pad_0[0x350];
  WS name;                                             // +0x350
  char pad_354[0x430 - 0x354];
  unsigned slot;                                       // +0x430
  char pad_434[0x440 - 0x434];
  LinkHandle link;                                     // +0x440
  char pad_444[0x44c - 0x444];
  OwnerHandle owner;                                   // +0x44c
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 00890650
void Weapon::vf02(Stream* s, Info* info) {
  Object::vf02(s, info);
  if (info->version <= 0 && g_net->active) {
    Owner* o = owner.Get();
    name = L"";
    if (o)
      name.Assign(o->GetName());
    Archive_WriteWString(s, &name);
    if (o) {
      slot = o->FindSlot(this);
      s->Serialize(&slot, 4);
    } else {
      s->WriteInt(-1);
    }
    Linked* p = link.Get();
    if (!p) {
      s->WriteBool(false);
      return;
    }
    s->WriteBool(true);
    s->WriteType(&p->packed, Slot());
    p->WriteRange(s, info);
  }
}
