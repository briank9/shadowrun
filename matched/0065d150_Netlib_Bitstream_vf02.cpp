// STATUS: MATCH
// Empty body: a single ret (member function, __thiscall, ecx unused).
// FLAGS: /O2 /Gy /EHsc

namespace Netlib {
struct Bitstream {
  void vf02();
};
}

// FUNCTION: 0065d150
void Netlib::Bitstream::vf02() {
}
