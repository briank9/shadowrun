// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [AI] Saves the AI script of a mission or cut scene with the ids of its command lists.
// NAME: sr::srMissCineCoreAI::Save
#define _SECURE_SCL 0
#include <vector>
namespace sr {
struct Stream {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void Write(const void*, int);
};
struct Header { char pad[12]; int version; };
struct Base {
  char pad[0x380];
  void vf02(Stream*, Header*);
};
struct Field { int a, b; };
struct srMissCineCoreAI : Base {
  std::vector<Field> entries;
  void vf02(Stream*, Header*);
};

// FUNCTION: 0089dbb0
void srMissCineCoreAI::vf02(Stream* stream, Header* header) {
  Base::vf02(stream, header);
  if (header->version <= 0) {
    unsigned short count = (unsigned short)entries.size();
    stream->Write(&count, 2);
    for (std::vector<Field>::iterator it = entries.begin(); it != entries.end(); ++it)
      stream->Write(&*it, sizeof(Field));
  }
}
}
