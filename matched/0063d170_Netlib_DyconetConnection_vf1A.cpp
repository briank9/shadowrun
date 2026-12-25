// STATUS: MATCH
// DOES: [Network] Does nothing; an empty function; virtual function 26 of Netlib::DyconetConnection and 1 more class.
// Empty body: a single ret (member function, __thiscall, ecx unused).
// FLAGS: /O2 /Gy /EHsc

namespace Netlib {
struct DyconetConnection {
  void vf1A();
};
}

// FUNCTION: 0063d170
void Netlib::DyconetConnection::vf1A() {
}
