// STATUS: MATCH
// DOES: [Debug] Sets how much a channel of the network log writes.
// NAME: Netlib::Logger::SetLevel
struct Entry {
  char pad_0[0x208];
  char flag;
  char pad_1[3];
  int value;
};

Entry* __cdecl Str_LowerHashName(int name);
void __cdecl Tree_PropagateTimestamp(void* tree, int x);
extern void* g_tree;

namespace Netlib {
struct Logger {
  void vf02(int name, int value, int unused);
};
}

// FUNCTION: 006339a0
void Netlib::Logger::vf02(int name, int value, int unused) {
  Entry* e = Str_LowerHashName(name);
  e->value = value;
  e->flag = 0;
  Tree_PropagateTimestamp(g_tree, 0);
}
