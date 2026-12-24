// STATUS: MATCH
// DOES: [Animation] Saves an animation, which can hold up to two clips, to a file.
// NAME: FasaAnim::CachableAnim::Save
namespace FasaAnim {
struct Stream {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void Write(const void*, int);
};
struct Header {
  char pad[12];
  int version;
};
struct Record {
  char data[0xc0];
  char name[8];
};
void SaveName(Stream*, void*);
struct Anim {
  char pad[0x40];
  void Save(Stream*, Header*);
};
struct CachableAnim : Anim {
  Record records[2];
  int count;
  void SaveRecord(Record*, Stream*, Header*);
  void Save(Stream*, Header*);
};

// FUNCTION: 004bc630
void CachableAnim::Save(Stream* stream, Header* header) {
  Anim::Save(stream, header);
  if (header->version <= 0) {
    int n = count;
    stream->Write(&n, 4);
    for (int i = 0; i < n; ++i) {
      SaveName(stream, records[i].name);
      SaveRecord(&records[i], stream, header);
    }
  }
}
}
