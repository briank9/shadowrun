// STATUS: MATCH
// DOES: [Network] Does nothing; an empty function; virtual function 17 of Netlib::DyconetConnection and 1 more class.
// Empty body: a single ret (member function, __thiscall, ecx unused).
// FLAGS: /O2 /Gy /EHsc

namespace Netlib {
struct DyconetConnection {
  void vf11();
};
}

// FUNCTION: 0063d470
void Netlib::DyconetConnection::vf11() {
}
