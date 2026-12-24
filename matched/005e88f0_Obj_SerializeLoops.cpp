// STATUS: MATCH
// DOES: [Files] Writes the cover ratings of an area to a binary file.
// NAME: gaia::AIMap::Cover::WriteBinary
struct Stream {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void Write(void* data, unsigned size);
};
struct Scalar {
  int value;
  void Serialize(Stream* stream);
};
struct Triple {
  int values[3];
  void Serialize(Stream* stream);
};

struct Obj {
  Scalar first[3];
  Triple second[16];
  int field_CC;
  void Obj_SerializeLoops(Stream* stream);
};

// FUNCTION: 005e88f0
void Obj::Obj_SerializeLoops(Stream* stream) {
  stream->Write(&field_CC, sizeof(field_CC));
  for (int i = 0; i < 3; ++i)
    first[i].Serialize(stream);
  for (int j = 0; j < 16; ++j)
    second[j].Serialize(stream);
}
