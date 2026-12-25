// STATUS: MATCH
// DOES: [Files] Opens a resource by its number, creates the object that is stored in it, and closes the resource again.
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
