// STATUS: MATCH
// DOES: [Core] Reads an 8-bit number from a bit stream into new memory.
// NAME: BitStream_ReadByteNew
namespace std {
class exception {
public:
  __declspec(dllimport) exception(const char* const& msg, int unused);
  __declspec(dllimport) virtual ~exception();
private:
  const char* _m_what;
  int _m_doFree;
};
class bad_alloc : public exception {
public:
  bad_alloc() : exception(_Msg(), 1) {}
  static const char* const& _Msg() { static const char* const m = "bad allocation"; return m; }
  virtual ~bad_alloc() {}
};
}
extern void* g_heap;
extern void* __stdcall allocate(unsigned, void*);
struct Stream { void read(int*, int); };

// FUNCTION: 0051fce0
int* ReadSignedByte(Stream* input) {
    int* value = (int*)allocate(sizeof(int), g_heap);
    if (!value)
        throw std::bad_alloc();
    *value = 0;
    input->read(value, 8);
    return value;
}
