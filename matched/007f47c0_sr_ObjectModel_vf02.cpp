// STATUS: MATCH
// DOES: [Objects] Saves the settings of any object that can be seen and touched.
// NAME: sr::Object::Model::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);          // +0x1c
};
struct Info { char pad_0[0xc]; int version; };
struct Pair { int a, b; };
struct Blob8 { int d[2]; };
struct Thing110 { int d[2]; };
struct Thing128 { int d[2]; };
void Ser110(Stream* s, Thing110* p);   // 0x4e7530
void Ser128(Stream* s, Thing128* p);   // 0x4b8ad0

namespace sr {
struct BaseModel {
  char pad_0[0x88];
  void vf02(Stream* s, Info* info);                   // 0x61aa50
};
struct ObjectModel : BaseModel {
  char c88, c89, c8a, c8b, c8c, c8d, c8e, c8f, c90, c91, c92, c93;
  int i94, i98, i9c, ia0, ia4, ia8, iac, ib0, ib4, ib8, ibc, ic0, ic4, ic8, icc, id0;
  Pair* arr;     // 0xd4
  int count;     // 0xd8
  int dc;
  Blob8 qe0, qe8, qf0, qf8, q100, q108;
  Thing110 t110;
  int i118, i11c;
  Blob8 q120;
  Thing128 t128;
  void vf02(Stream* s, Info* info);
};
}

// FUNCTION: 007f47c0
void sr::ObjectModel::vf02(Stream* s, Info* info)
{
  BaseModel::vf02(s, info);
  if (info->version <= 0) {
    s->Serialize(&c89, 1);
    s->Serialize(&i98, 4);
    s->Serialize(&q108, 8);
    s->Serialize(&c8d, 1);
    s->Serialize(&c8e, 1);
    s->Serialize(&ia4, 4);
    s->Serialize(&c8f, 1);
    s->Serialize(&c90, 1);
    s->Serialize(&iac, 4);
    s->Serialize(&ia0, 4);
    s->Serialize(&qe0, 8);
    s->Serialize(&i9c, 4);
    s->Serialize(&qf8, 8);
    s->Serialize(&q100, 8);
    s->Serialize(&c88, 1);
    s->Serialize(&ia8, 4);
    s->Serialize(&i94, 4);
    s->Serialize(&qf0, 8);
    int n = count;
    s->Serialize(&n, 4);
    for (int i = 0; i < n; i++) {
      Pair e = arr[i];
      s->Serialize(&e, 8);
    }
    s->Serialize(&c8a, 1);
    s->Serialize(&c8b, 1);
    s->Serialize(&c91, 1);
    s->Serialize(&i118, 4);
    s->Serialize(&q120, 8);
    s->Serialize(&qe8, 8);
    Ser110(s, &t110);
    s->Serialize(&ib4, 4);
    s->Serialize(&id0, 4);
    s->Serialize(&icc, 4);
    s->Serialize(&ib8, 4);
    s->Serialize(&ibc, 4);
    s->Serialize(&ic0, 4);
    s->Serialize(&ic4, 4);
    s->Serialize(&ic8, 4);
    s->Serialize(&ib0, 4);
    Ser128(s, &t128);
    s->Serialize(&c92, 1);
    s->Serialize(&c8c, 1);
  }
}
