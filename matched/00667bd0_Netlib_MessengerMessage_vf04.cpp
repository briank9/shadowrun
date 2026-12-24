// STATUS: MATCH
// DOES: [Network] Reads or writes the head of a single message; when reading it notes the address of the sender.
// NAME: Netlib::MessengerMessage::Serialize
namespace Netlib {
struct Fields {
  unsigned a, b, c, d;
};
struct Extra {
  unsigned a, b, c;
};
struct Packet {
  void* vtable;
  int mode;
  char pad08[0x30];
  Fields fields;
  char pad48[0xa4];
  Extra extra;
  void sub_62edd0(unsigned*);
  void sub_62eb70(unsigned*);
};
struct Info {
  int field;
  unsigned id;
};
struct MessengerMessage {
  void* vtable;
  Info* info;
  Fields fields;
  char pad18[4];
  char name[64];
  Extra extra;
  void vf04(Packet*);
};

// FUNCTION: 00667bd0
void MessengerMessage::vf04(Packet* packet) {
  if (packet->mode == 2) {
    fields.a = packet->fields.a;
    fields.b = packet->fields.b;
    fields.c = packet->fields.c;
    fields.d = packet->fields.d;
    name[0] = 0;
    extra.a = packet->extra.a;
    extra.b = packet->extra.b;
    extra.c = packet->extra.c;
  }
  unsigned id = info->id;
  if (packet->mode == 2)
    packet->sub_62edd0(&id);
  else
    packet->sub_62eb70(&id);
}
}
