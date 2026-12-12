// STATUS: MATCH
#define _SECURE_SCL 0
#include <vector>

namespace Adept {
struct ReceiverBase {
  int handle;
  int field8;
  ReceiverBase(int value);
  virtual ~ReceiverBase();
};

struct Receiver : ReceiverBase {
  std::vector<void*> list;
  Receiver(int value);
  virtual ~Receiver();
};

// FUNCTION: 004f08d0
Receiver::Receiver(int value) : ReceiverBase(value) {}
}
