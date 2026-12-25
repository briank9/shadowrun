// STATUS: MATCH
// DOES: [Network] Does nothing; an empty function; virtual function 25 of Netlib::DyconetConnection.
// Empty body: a single ret (member function, __thiscall, ecx unused).
// FLAGS: /O2 /Gy /EHsc

namespace Netlib {
struct DyconetConnection {
  void vf19();
};
}

// FUNCTION: 0063d160
void Netlib::DyconetConnection::vf19() {
}
