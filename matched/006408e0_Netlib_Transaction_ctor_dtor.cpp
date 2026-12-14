// STATUS: MATCH
namespace Netlib {
struct Transaction {
  virtual ~Transaction() {}
  char pad_4[0xd8 - 4];
};
struct Buffer {
  ~Buffer();
};

struct __declspec(novtable) BufferedTransaction : Transaction {
  Buffer buffer;
  virtual ~BufferedTransaction();
};

// FUNCTION: 006408e0
BufferedTransaction::~BufferedTransaction() {}
}
