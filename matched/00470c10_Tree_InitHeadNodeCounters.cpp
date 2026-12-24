// STATUS: MATCH
// DOES: [Core] Sets up an empty sorted tree and clears the two counters behind it.
// NAME: Tree_InitEmptyWithCounters_00470c10
struct HeadNode {
  HeadNode* f0;
  HeadNode* f4;
  HeadNode* f8;
  char pad_c[0x39 - 0xc];
  unsigned char f39;
};

HeadNode* __cdecl Tree_AllocHeadNode();

struct TreeHdr {
  int pad_0;
  HeadNode* head;
  int c8;
  int cc;
  int d0;
  __declspec(noinline) TreeHdr& InitHeadNodeCounters();
};

// FUNCTION: 00470c10
__declspec(noinline) TreeHdr& TreeHdr::InitHeadNodeCounters()
{
  head = Tree_AllocHeadNode();
  head->f39 = 1;
  head->f4 = head;
  head->f0 = head;
  head->f8 = head;
  c8 = 0;
  cc = 0;
  d0 = 0;
  return *this;
}
