// STATUS: MATCH
// DOES: [Files] Writes an AI map grid to a binary file.
// NAME: gaia::AIMap::Grid::WriteBinary
struct Stream {
  virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
  virtual void v4(); virtual void v5(); virtual void v6();
  virtual Stream* Serialize(void* p, int size);       // +0x1c
};

struct StateRecord {
  char d[0x160];
  void Serialize(Stream* s);                          // 0x5ea940
};

template<class T> struct ShortArray {
  T* data;
  unsigned count;
  __forceinline void Serialize(Stream* s) {
    unsigned n = count;
    s->Serialize(&n, 4);
    for (unsigned i = 0; i < n; i++)
      s->Serialize(&data[i], 2);
  }
};

struct AIMapNodeState {
  int f0;                       // +0x00
  int f4;                       // +0x04
  int pad_8[3];
  int f14;                      // +0x14
  int f18;                      // +0x18
  int f1c;                      // +0x1c
  ShortArray<short> a20;        // +0x20
  ShortArray<short> a28;        // +0x28
  StateRecord* recs;            // +0x30
  int recCount;                 // +0x34
  void Serialize(Stream* s);
};

// FUNCTION: 005db4b0
void AIMapNodeState::Serialize(Stream* s)
{
  s->Serialize(&f0, 4);
  s->Serialize(&f4, 4);
  s->Serialize(&f14, 4)->Serialize(&f18, 4)->Serialize(&f1c, 4);
  a20.Serialize(s);
  a28.Serialize(s);
  int n = recCount;
  s->Serialize(&n, 4);
  for (int i = 0; i < n; i++)
    recs[i].Serialize(s);
}
