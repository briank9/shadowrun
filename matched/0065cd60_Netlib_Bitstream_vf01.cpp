// STATUS: MATCH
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
