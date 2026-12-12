// STATUS: MATCH
namespace IO {
struct Stream {
  int data[14];
  Stream(void*, bool, bool);
  ~Stream();
};
extern int Process(Stream*, void*, int, void*);

// FUNCTION: 0046e420 ?ConstructStreamAndCall@IO@@YAHPAX0H0@Z
int ConstructStreamAndCall(void* source, void* a, int b, void* c) {
  Stream stream(source, true, true);
  return Process(&stream, a, b, c);
}
}
