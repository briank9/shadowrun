// STATUS: MATCH
// DOES: [Menus] Saves the list of file names that the menus use, with eight lists that point into it.
// NAME: sr::XUIResource::Save
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual void Serialize(void* p, int size);
};
struct Info {
  char pad_0[0xc];
  int version;                                         // +0x0c
};
struct WS { char* s; };
void Stream_WriteString(Stream* s, WS* str);           // 0x4903a0
template<class T> struct Vec {
  int alloc;
  T* first; T* last; T* end;
  int size() const { return first == 0 ? 0 : (int)(last - first); }
};
struct IdxVec { int a, b, c, d; };

struct XUIResourceBase {
  void vf02(Stream* s, Info* info);                    // 0x46df80
};
struct XUIResource : XUIResourceBase {
  char pad_0[0xc];
  Vec<WS> names;                                       // +0x0c
  IdxVec v1c, v2c, v3c, v4c, v5c, v6c, v7c, v8c;       // +0x1c..
  void Serialize_IndexedVector(IdxVec* v, Stream* s);  // 0x9384c0
  void vf02(Stream* s, Info* info);
};

// FUNCTION: 00938520
void XUIResource::vf02(Stream* s, Info* info) {
  XUIResourceBase::vf02(s, info);
  if (info->version <= 0) {
    int n = names.size();
    s->Serialize(&n, 4);
    for (int i = 0; i < n; i++)
      Stream_WriteString(s, &names.first[i]);
    Serialize_IndexedVector(&v1c, s);
    Serialize_IndexedVector(&v2c, s);
    Serialize_IndexedVector(&v3c, s);
    Serialize_IndexedVector(&v4c, s);
    Serialize_IndexedVector(&v5c, s);
    Serialize_IndexedVector(&v6c, s);
    Serialize_IndexedVector(&v7c, s);
    Serialize_IndexedVector(&v8c, s);
  }
}
