// STATUS: MATCH
// DOES: [Network] Counts the connected machines that get an extra share in the bandwidth of the host.
// NAME: Netlib::DyconetConnection::CountExtraBandwidthClients
struct Status {
  char pad[0x48];
  bool active;
  char pad_49[0x170 - 0x49];
  int state;
  char pad_174[0x1e0 - 0x174];
  int field1e0;
};
struct Context {
  char pad[0x8078];
  Status *status;
};
struct Entry {
  char pad[0x1b0];
  bool skip;
  char pad_1b1[0xb08 - 0x1b1];
  Context *ctx;
};
struct Node {
  char pad[0xb8];
  Entry *entry;
  Node *next, *prev;
};
struct List {
  Node head, tail;
};
struct Session {
  char pad[0xd0];
  List entries;
};
struct Manager {
  char pad[8];
  Session *session;
};
struct Client {
  char pad[0xe28];
  Manager *manager;
  int CountActiveSessionEntries();
};

// FUNCTION: 0064b580
int Client::CountActiveSessionEntries() {
  int count = 0;
  List &entries = manager->session->entries;
  for (Node *p = entries.head.next; p != &entries.tail; p = p->next) {
    if (!p->entry->skip) {
      Status *s = p->entry->ctx->status;
      if (s->state == 2 && s->field1e0 && s->active)
        ++count;
    }
  }
  return count;
}
