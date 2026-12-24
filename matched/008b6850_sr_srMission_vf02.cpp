// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Map] Saves the data of a map.
// NAME: sr::srMission::Save
#define _SECURE_SCL 0
#include <vector>
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};
struct Obj {
  void WriteRange(Stream* s, Info* info);              // 0x46e150
};
struct Entry { char key[8]; int val; int pad; };       // 16 bytes

namespace gaia {
struct gaiaMission {
  char pad_0[0x178];
  void vf02(Stream* s, Info* info);                    // 0x58d740
};
}

namespace sr {
struct srMission : gaia::gaiaMission {
  char f178[8];                                        // +0x178
  char f180[0x30];                                     // +0x180
  char f1b0[8];                                        // +0x1b0
  char f1b8[8];                                        // +0x1b8
  char pad_1c0[0x18];
  std::vector<Entry> entries;                          // +0x1d8
  int pad_1e8;
  Obj* obj;                                            // +0x1ec
  bool f1f0;                                           // +0x1f0
  bool f1f1;                                           // +0x1f1
  bool f1f2;                                           // +0x1f2
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 008b6850
void srMission::vf02(Stream* s, Info* info) {
  gaia::gaiaMission::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(f180, 0x30);
    s->Serialize(f1b0, 8);
    int n = entries.size();
    s->Serialize(&n, 4);
    for (std::vector<Entry>::iterator it = entries.begin(); it != entries.end(); ++it) {
      s->Serialize(it->key, 8);
      s->Serialize(&it->val, 4);
    }
    bool b;
    if (obj) {
      b = true;
      s->Serialize(&b, 1);
      obj->WriteRange(s, info);
    } else {
      b = false;
      s->Serialize(&b, 1);
    }
    s->Serialize(&f1f0, 1);
    s->Serialize(f178, 8);
    s->Serialize(&f1f1, 1);
    s->Serialize(&f1f2, 1);
    s->Serialize(f1b8, 8);
  }
}
}
