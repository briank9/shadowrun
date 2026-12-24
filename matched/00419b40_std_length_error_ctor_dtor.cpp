// STATUS: MATCH
// DOES: [Core] Throws the error "list<T> too long" when a list would grow beyond its limit.
// NAME: List_ThrowTooLong_00419b40
// std::list<T>::_Incsize(count): throws length_error("list<T> too long") when the size would overflow,
// else _Mysize += count.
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

struct List {
  void* alloc;
  void* head;
  unsigned int size;
  void Incsize(unsigned int count);
};

// FUNCTION: 00419b40
void List::Incsize(unsigned int count) {
  if (0x3fffffff - size < count)
    throw LengthError("list<T> too long");
  size += count;
}
