// STATUS: MATCH
// NAME: IO::Stream::HasAtMostRemaining
// DOES: [Files] Returns whether a stream has at most the given number of bytes left; virtual function 4 of IO::Stream and 3 more classes.
// IO::Stream::vf04: returns (virtual slot 2 result <= arg), via bool.
namespace IO {
struct Stream {
  virtual void vf0();
  virtual void vf1();
  virtual unsigned int vf2();
  bool vf04(unsigned int p);
};
}

// FUNCTION: 00484c60
bool IO::Stream::vf04(unsigned int p) {
  unsigned int r = vf2();
  return r <= p;
}
