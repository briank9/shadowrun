// STATUS: MATCH (returns this)
// DOES: [Network] Creates the empty list of the connections of this machine.
// NAME: Netlib::ConnectionList::ConnectionList
struct ListHeadX;
extern ListHeadX* g_list_head;   // [0x153ceb4]

struct SentinelNode {
  int n0;
  int n4;
  ListHeadX* n8;
};

struct ListHeadX {
  char pad_0[4];
  SentinelNode* f4;
  int f8;
  char sentinel[4];   // sentinel node starts at +0xc
  int f10;
  ListHeadX* f14;
  int f18;
  ListHeadX* List_InitSentinelAndGlobal();
};

// FUNCTION: 0064df90
ListHeadX* ListHeadX::List_InitSentinelAndGlobal() {
  SentinelNode* s = (SentinelNode*)sentinel;
  f4 = s;
  f8 = 0;
  s->n4 = 0;
  s->n8 = this;
  f18 = 0;
  g_list_head = this;
  return this;
}
