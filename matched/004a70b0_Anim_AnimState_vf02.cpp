// STATUS: MATCH
// DOES: [Animation] Saves the common settings of an animation state to a file.
// NAME: Anim::AnimState::Save
namespace Anim {
struct Stream;
struct Header {
  char pad[12];
  int version;
};
struct Base {
  char pad[8];
  void vf02(Stream*, Header*);
};
struct AnimState : Base {
  bool flags[4];
  char data[8];
  int field14;
  bool flag18, flag19;
  int index;
  void vf02(Stream*, Header*);
};
extern void WriteFlag(Stream*, bool*);
extern void WriteField(Stream*, int*);
extern void WriteIndex(Stream*, int*);
extern void WriteData(Stream*, void*);

// FUNCTION: 004a70b0
void AnimState::vf02(Stream* stream, Header* header) {
  Base::vf02(stream, header);
  if (header->version <= 0) {
    WriteFlag(stream, &flags[0]);
    WriteFlag(stream, &flags[1]);
    WriteFlag(stream, &flags[2]);
    WriteField(stream, &field14);
    WriteFlag(stream, &flag18);
    WriteFlag(stream, &flag19);
    WriteIndex(stream, &index);
    WriteFlag(stream, &flags[3]);
    WriteData(stream, data);
  }
}
}
