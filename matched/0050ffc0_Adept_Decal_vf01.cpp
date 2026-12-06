// STATUS: 99.0% Info local sits 4 bytes off in our frame (lea [esp+0xc] vs original [esp+0x10]) after the Find call; Find takes 3 args here, 2 args gave 47%
// FLAGS: /O2 /Gy /EHsc /GS-
struct Stream {
  virtual void v0();
  virtual void v1();
  virtual void v2();
  virtual void v3();
  virtual void v4();
  virtual void v5();
  virtual void Read(void* dst, int n);
};

struct VObj {
  void** vtable;
};

struct Mgr {
  char pad_0[4];
  VObj* field_4;
};

extern Mgr* g_127967c;
extern unsigned int DAT_012792f4;

struct Params {
  char pad_0[0xc];
  int field_c;
};

struct Ref {
  char pad_0[4];
  void AssignNodeRef(unsigned int v);
};

struct Info {
  char pad_0[0xb4];
  int field_b4;
  char pad_b8[0x134 - 0xb8];
  unsigned int Find(unsigned int* a, unsigned int b, Params* c);
};

void Vector_ResizeCopy16(Stream* s, void* v);
unsigned int __cdecl Resource_LoadAndPublish(void* p, Params* c);

namespace Adept {

struct Decal {
  char pad_0[0x40];
  int field_40;
  int field_44;
  char buf_48[8];
  int field_50;
  int field_54;
  char field_58[8];
  int field_60;
  Ref field_64;
  char field_68[8];

  void LoadStreamPos(Stream* s, unsigned int v);
  void vf01(Stream* s, unsigned int* p3, Params* p4);
};

}

// FUNCTION: 0050ffc0
void Adept::Decal::vf01(Stream* s, unsigned int* p3, Params* p4) {
  Info info;
  unsigned int idx = info.Find(p3, DAT_012792f4, p4);
  LoadStreamPos(s, idx);
  if (p4->field_c > 0) {
    return;
  }
  {
    s->Read(&field_44, 4);
    Vector_ResizeCopy16(s, buf_48);
    s->Read(&field_50, 4);
    s->Read(&field_54, 4);
    s->Read(field_58, 8);
    s->Read(&field_60, 4);
    char* p68 = field_68;
    s->Read(p68, 8);
    unsigned int v = Resource_LoadAndPublish(p68, p4);
    field_64.AssignNodeRef(v);
    if ((*p3 & 0xfff00000) >= 0x200000) {
      s->Read(&field_40, 4);
    }
    VObj* o = g_127967c->field_4;
    ((void(__stdcall*)(VObj*, Info*))o->vtable[7])(o, &info);
    if (info.field_b4 < field_40) {
      field_40 = (info.field_b4 / 6) * 6;
    }
  }
}
