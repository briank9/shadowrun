// STATUS: MATCH
// DOES: [Containers] Reports that a queue has grown too long, as an exception.
// std::vector/deque<T>::_Xlen(): throw length_error("deque<T> too long").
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

// FUNCTION: 00985d10
void Vector::Xlen() {
  throw LengthError("deque<T> too long");
}
