// STATUS: MATCH
// NAME: std::logic_error::what
// DOES: [Core] Returns the text of a standard library error.
// Tail-jump to an imported std::string::c_str on the string at this+0xc (add ecx,0xc; jmp [IAT]).
// FUNCTION: 00408b20
struct StdString {
  __declspec(dllimport) const char* c_str();
};

struct LogicError {
  char pad_0[0xc];
  StdString msg;
  const char* vf01();
};

const char* LogicError::vf01() {
  return msg.c_str();
}
