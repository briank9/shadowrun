// STATUS: MATCH
// DOES: [Camera] Saves a cut scene with the ids of its object files.
// NAME: Adept::Cinema::Save
namespace Adept {
struct Stream {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void Write(const void*, int);
};
struct Header {
  char pad[12];
  int version;
};
struct Base {
  char pad[12];
  void vf02(Stream*, Header*);
};
struct Entry { int a, b; };
extern void SaveName(Stream*, void*);
struct Cinema : Base {
  void* name;
  Entry* items;
  int count;
  char pad18[0x11];
  bool enabled;
  void vf02(Stream*, Header*);
};

// FUNCTION: 0051b520
void Cinema::vf02(Stream* stream, Header* header) {
  Base::vf02(stream, header);
  if (header->version <= 0) {
    SaveName(stream, &name);
    int n = count;
    stream->Write(&n, 4);
    for (int i = 0; i < n; ++i)
      stream->Write(&items[i], 8);
    stream->Write(&enabled, 1);
  }
}
}
