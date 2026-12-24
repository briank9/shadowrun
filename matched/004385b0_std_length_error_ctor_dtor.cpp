// STATUS: MATCH
// DOES: [Core] Throws the error "vector<bool> too long" when an array of on/off values would grow beyond its limit.
// NAME: BitArray_ThrowTooLong_004385b0
// std::vector/deque<T>::_Xlen(): throw length_error("vector<bool> too long").
struct StdString {
  int pad_0[7];
  __declspec(dllimport) StdString(const char* s);
  __declspec(dllimport) ~StdString() throw();
};

struct StdException {
  char pad_4[0x8];
  __declspec(dllimport) virtual ~StdException() throw();
};

struct LogicError : StdException {
  StdString msg;
  LogicError(const StdString& m);
  LogicError(const LogicError&);
  virtual ~LogicError() throw();
};

struct LengthError : LogicError {
  LengthError(const StdString& m) : LogicError(m) {}
  LengthError(const LengthError&);
  virtual ~LengthError() throw();
};

struct Vector {
  __declspec(noreturn) static void Xlen();
};

// FUNCTION: 004385b0
void Vector::Xlen() {
  throw LengthError("vector<bool> too long");
}
