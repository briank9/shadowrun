// STATUS: 10.7% ours loads the sentinel address into eax and this stays in ecx; original keeps this in eax (mov eax,ecx first) and the sentinel in ecx
// List_InitSentinelAndGlobal: sets up a circular list head at this: sentinel node at +0xc, global list pointer = this.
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
  void List_InitSentinelAndGlobal();
};

// FUNCTION: 0064df90
void ListHeadX::List_InitSentinelAndGlobal() {
  ListHeadX* self = this;
  SentinelNode* s = (SentinelNode*)sentinel;
  self->f4 = s;
  self->f8 = 0;
  s->n4 = 0;
  s->n8 = self;
  self->f18 = 0;
  g_list_head = self;
}
