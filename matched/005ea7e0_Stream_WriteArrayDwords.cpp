// STATUS: MATCH
// DOES: [Files] Writes a link between nodes of the AI map to a stream: two numbers, the count and all values of its list.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#define _SECURE_SCL 0
#include <vector>
struct Stream {
  virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
  virtual void v04(); virtual void v05(); virtual void v06();
  virtual Stream* Write(const void*, unsigned);
};
struct Record {
  int a, b;
  std::vector<unsigned> values;
  void WriteArrayDwords(Stream*);
};

// FUNCTION: 005ea7e0
void Record::WriteArrayDwords(Stream* stream) {
  stream->Write(&a, 4)->Write(&b, 4);
  unsigned count = values.size();
  stream->Write(&count, 4);
  for (unsigned i = 0; i < count; ++i)
    stream->Write(&values[i], 4);
}
