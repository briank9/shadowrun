// STATUS: MATCH
// DOES: [Core] Raises the entry count of a list and reports an error when the list would get too long.
// NAME: List_IncreaseSize_008cbbc0
// std::list/_Tree<T>::_Incsize-style size check: throws length_error("list<T> too long") on overflow, else size += count.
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

// FUNCTION: 008cbbc0
void List::Incsize(unsigned int count) {
  if (0x3fffffff - size < count)
    throw LengthError("list<T> too long");
  size += count;
}
