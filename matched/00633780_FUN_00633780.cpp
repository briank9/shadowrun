// STATUS: MATCH (unlisted_4749: sets dirty flag, then Tree_PropagateTimestamp(g_root, 0))
// NAME: Netlib::LogChannel::InheritLevel
// DOES: [Debug] Lets a channel of the network log take the level of its parent and hands that down.
// FUNCTION: 00633780
struct TsNode;
void __cdecl Tree_PropagateTimestamp(TsNode* node, TsNode* parent);
extern TsNode* g_tree_root;   // [0x153b58c]
struct TreeOwner {
    char pad_0[0x208];
    char dirty_208;
    void MarkDirty();
};
void TreeOwner::MarkDirty()
{
    dirty_208 = 1;
    Tree_PropagateTimestamp(g_tree_root, 0);
}
