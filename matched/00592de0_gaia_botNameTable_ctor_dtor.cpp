// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Bots] Creates an empty table of bot names.
// NAME: gaia::botNameTable::botNameTable
#define _SECURE_SCL 0
#include <vector>
namespace gaia {
struct Base {
  char pad[8];
  Base(int value);
  virtual ~Base();
};
typedef std::vector<void *> Vec;
struct Name {
  int lo, hi;
  Name() : lo(0), hi(0) {}
  ~Name();
};
struct botNameTable : Base {
  Name names;
  struct Array {
    void *first, *last, *end;
    Array() : first(0), last(0), end(0) {}
    ~Array();
  } first;
  Vec second;
  Vec refs;
  botNameTable(int value);
  virtual ~botNameTable();
};

// FUNCTION: 00592de0 ??0botNameTable@gaia@@QAE@H@Z
botNameTable::botNameTable(int value) : Base(value) {}
}
