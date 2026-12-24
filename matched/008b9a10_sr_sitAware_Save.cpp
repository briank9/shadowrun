// STATUS: MATCH
// DOES: [HUD] Saves the settings for messages about the situation around the player.
// NAME: sr::sitAware::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Write(const void* p, int n);       // slot 7 (0x1c)
};
struct Rec { char pad_0[0xc]; int count; };
void Obj_CallVirt1CArg8(Stream* s, void* p);      // 0x48fa40
struct P8 { int a, b; };
template<class T> struct Vec {
  int alval;
  T* first;
  T* last;
  T* end_;
};

namespace sr {
struct Base {
  void vf02(Stream* s, Rec* r);                    // 0x46df80
};
struct sitAware : Base {
  char pad_0[0x10];
  char f_10[8];        // +0x10
  int pad_18[2];
  char f_20[8];        // +0x20
  int f_28;
  int f_2c;
  int f_30;
  int f_34;
  char f_38[8];
  char f_40[8];
  int f_48;
  int f_4c;
  int f_50;
  char pad_54[0x78 - 0x54];
  Vec<P8> arr;         // +0x78
  void Save(Stream* s, Rec* r);
};

// FUNCTION: 008b9a10
void sitAware::Save(Stream* s, Rec* r)
{
  Base::vf02(s, r);
  if (r->count > 0) return;
  s->Write(f_10, 8);
  s->Write(f_20, 8);
  int n;
  if (arr.first == 0) n = 0;
  else n = arr.last - arr.first;
  s->Write(&n, 4);
  for (int i = 0; i < n; i++)
    s->Write(&arr.first[i], 8);
  s->Write(&f_28, 4);
  s->Write(&f_2c, 4);
  s->Write(&f_34, 4);
  s->Write(&f_30, 4);
  Obj_CallVirt1CArg8(s, f_38);
  Obj_CallVirt1CArg8(s, f_40);
  s->Write(&f_48, 4);
  s->Write(&f_4c, 4);
  s->Write(&f_50, 4);
}
}
