// STATUS: MATCH
// DOES: [Network] Reads or writes the message in which a player asks the host for a change of the shared network data.
// NAME: Netlib::DyconetHiveTransactionRequestMessage::Serialize
namespace Netlib {
struct Bitstream {
  void* vptr;
  int mode;
  void InitBitBuffer8(unsigned& id);
};
struct Handler {
  virtual void v00();
  virtual void Dispatch(Bitstream* stream);
};
struct Factory {
  virtual Handler* Create(Bitstream* stream);
};
struct Registry {
  Factory* Find(const unsigned& id);
};
extern Registry g_registry;

struct Message {
  char pad[0x10];
  void vf01(Bitstream* stream);
};
struct Wrapper : Message {
  Handler* handler;
  void Netlib_OnMessageDispatch(Bitstream* stream);
};

// FUNCTION: 00640aa0
void Wrapper::Netlib_OnMessageDispatch(Bitstream* stream) {
  Message::vf01(stream);
  if (stream->mode == 2) {
    unsigned id = 0x80000000;
    stream->InitBitBuffer8(id);
    handler = g_registry.Find(id)->Create(stream);
  } else {
    handler->Dispatch(stream);
  }
}
}
