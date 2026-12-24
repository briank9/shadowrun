// STATUS: MATCH
// DOES: [Effects] Loads settings for the moving of the sticks.
// NAME: PixelStorm::StickMoveTemplate::Load
namespace PixelStorm {
struct Stream;
struct Header { char pad[12]; int version; };
struct Finder { int Find(int, void*); };
extern void* g_table_19420b8;
extern int g_type_1941a54;
extern void* Read(Stream*, Header*, int);
struct Base {
  char pad[0x40];
  void Load(Stream*, int, Header*);
};
struct StickMoveTemplate : Base {
  void* parts[4];
  void Load(Stream*, int, Header*);
};

// FUNCTION: 006be9c0
void StickMoveTemplate::Load(Stream* stream, int key, Header* header) {
  Finder f;
  Base::Load(stream, f.Find(key, g_table_19420b8), header);
  if (header->version <= 0) {
    parts[0] = Read(stream, header, g_type_1941a54);
    parts[1] = Read(stream, header, g_type_1941a54);
    parts[2] = Read(stream, header, g_type_1941a54);
    parts[3] = Read(stream, header, g_type_1941a54);
  }
}
}
