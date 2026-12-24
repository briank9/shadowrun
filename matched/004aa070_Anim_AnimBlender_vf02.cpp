// STATUS: MATCH
// DOES: [Animation] Saves a blender that mixes several animations to a file.
// NAME: Anim::AnimBlender::Save
namespace Anim {
struct Stream {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void Write(const void*, int);
};
struct Header { char pad[12]; int version; };
struct Animation {
  void Save(Stream*, Header*);
};
struct Base {
  char pad[8];
  void vf02(Stream*, Header*);
};
struct Vec3 { float x, y, z; };
struct AnimBlender : Base {
  Animation* items[9];
  int count;
  char pad30[0x24];
  Vec3 first, second;
  void vf02(Stream*, Header*);
};

// FUNCTION: 004aa070
void AnimBlender::vf02(Stream* stream, Header* header) {
  Base::vf02(stream, header);
  if (header->version <= 0) {
    stream->Write(&first, 12);
    stream->Write(&second, 12);
    int n = count;
    stream->Write(&n, 4);
    for (int i = 0; i < count; ++i)
      items[i]->Save(stream, header);
  }
}
}
