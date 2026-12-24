// STATUS: MATCH
// DOES: [AI] Saves the settings of the bot behaviour "look around".
// NAME: sr::State_Look::Save
namespace sr {
struct Stream {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual void Write(const void*, int);
};
struct Header { char pad[12]; int version; };
struct Base {
  char pad[0x78];
  void vf02(Stream*, Header*);
};
struct Field { int a, b; };
extern void WriteA(Stream*, Field*);
extern void WriteB(Stream*, Field*);
struct State_Look : Base {
  Field value;
  char data[16];
  Field first, second, third;
  int flags;
  void vf02(Stream*, Header*);
};

// FUNCTION: 00804f20
void State_Look::vf02(Stream* stream, Header* header) {
  Base::vf02(stream, header);
  if (header->version <= 0) {
    WriteA(stream, &first);
    WriteB(stream, &second);
    WriteB(stream, &third);
    stream->Write(&flags, 4);
    stream->Write(&value, 8);
    stream->Write(data, 16);
  }
}
}
