// STATUS: MATCH
// NAME: Netlib_LogChannel_PassLevelDown
// DOES: [Debug] Hands the level of a channel of the network log down to all channels below it that take the level of their parent.
struct TsNode {
  TsNode* child;                                       // +0x00
  TsNode* next;                                        // +0x04
  char pad_8[0x208 - 8];
  char flag_208;                                       // +0x208
  char pad_209[3];
  int ts_20c;                                          // +0x20c
};

// FUNCTION: 00633210
void __cdecl Tree_PropagateTimestamp(TsNode* node, TsNode* parent) {
  for (; node != 0; node = node->next) {
    if (node->flag_208 != 0) {
      node->ts_20c = parent->ts_20c;
    }
    if (node->child != 0) {
      Tree_PropagateTimestamp(node->child, node);
    }
  }
}
