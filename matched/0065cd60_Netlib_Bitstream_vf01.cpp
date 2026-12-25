// STATUS: MATCH
// DOES: [Network] Does nothing; an empty function; virtual function 1 of Netlib::Bitstream and 2 more classes.
// Empty body: a single ret (member function, __thiscall, ecx unused).
// FLAGS: /O2 /Gy /EHsc

namespace Netlib {
struct Bitstream {
  void vf01();
};
}

// FUNCTION: 0065cd60
void Netlib::Bitstream::vf01() {
}
