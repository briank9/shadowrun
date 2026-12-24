// STATUS: MATCH
// DOES: [Map] Saves a map sector with the ids of its three collision files.
// NAME: sr::srSector::Save
namespace sr {
struct Stream {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void Write(void *, int);
};
struct Version {
  char pad[0xc];
  int value;
};
struct srSector {
  char pad[0x180];
  __int64 field180;
  char pad188[0x10];
  __int64 field198;
  char pad1a0[0x10];
  __int64 field1b0;
  char pad1b8[0x210 - 0x1b8];
  __int64 field210;
  void SerializeChannelRecords(Stream *, Version *);
  void vf02(Stream *s, Version *version);
};

// FUNCTION: 007a0120
void srSector::vf02(Stream *s, Version *version) {
  SerializeChannelRecords(s, version);
  if (version->value <= 0) {
    s->Write(&field210, 8);
    s->Write(&field180, 8);
    s->Write(&field198, 8);
    s->Write(&field1b0, 8);
  }
}
}
