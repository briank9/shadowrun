// STATUS: MATCH
// NAME: Netlib::DyconetHiveTransactionRequestMessage::~DyconetHiveTransactionRequestMessage
// DOES: [Network] Destroys a message with a request to change shared data and deletes the change at offset 0x10.
struct OwnedObj {
  char pad_0[0x10];
  virtual ~OwnedObj();
};

struct Base {
  virtual void Process();
};

struct DyconetHiveTransactionRequestMessage : Base {
  char pad_4[0xc];
  OwnedObj* ownedObj_10;
  ~DyconetHiveTransactionRequestMessage();
};

// FUNCTION: 0063d000
DyconetHiveTransactionRequestMessage::~DyconetHiveTransactionRequestMessage() {
  if (ownedObj_10) delete ownedObj_10;
}
