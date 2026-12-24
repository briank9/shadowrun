// STATUS: MATCH
// DOES: [Network] Returns the highest skill of the players in the match.
// NAME: PCNetwork::GameConnection::GetMaxSkill
namespace Netlib {
struct User {
  virtual void vf00();
};
}
namespace PCNetwork {
struct GameUser : Netlib::User {
  char pad[0x134 - 4];
  unsigned seq;
};
}
struct Node {
  char pad[0x50];
  Netlib::User *user;
  Node *next;
  char pad_58[8];
};
struct List {
  Node head, tail;
};
struct Users {
  List *GetUsers();
  unsigned *GetMaxSeqNumber(unsigned *out);
};

// FUNCTION: 00684db0
unsigned *Users::GetMaxSeqNumber(unsigned *out) {
  const unsigned invalid = 0x80000000;
  *out = invalid;
  List *list = GetUsers();
  Node *p = list->head.next;
  while (p != &list->tail) {
    PCNetwork::GameUser *u = dynamic_cast<PCNetwork::GameUser *>(p->user);
    unsigned value = u->seq;
    p = p->next;
    if (value != invalid && (*out == invalid || value > *out))
      *out = value;
  }
  return out;
}
