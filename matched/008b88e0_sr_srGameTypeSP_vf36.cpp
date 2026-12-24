// STATUS: MATCH
// DOES: [Game modes] Orders the start weapons of a player in single player and refreshes them when that fails.
// NAME: sr::srGameTypeSP::OrderStartWeapons
struct TreeNode { bool IsAncestorOf(TreeNode*); };
extern TreeNode* g_type;
struct Target {
    virtual void vf00(); virtual void vf01(); virtual void vf02(); virtual void vf03();
    virtual void vf04(); virtual void vf05(); virtual void vf06(); virtual void vf07();
    virtual void vf08(); virtual void vf09(); virtual void vf0A(); virtual void vf0B();
    virtual void vf0C(); virtual void vf0D(); virtual void vf0E(); virtual void vf0F();
    virtual void vf10(); virtual void vf11(); virtual void vf12(); virtual void vf13();
    virtual void vf14(); virtual void vf15(); virtual void vf16(); virtual void vf17();
    virtual void vf18(); virtual void vf19(); virtual void vf1A(); virtual void vf1B();
    virtual void vf1C(); virtual void vf1D(); virtual void vf1E(); virtual void vf1F();
    virtual void vf20(); virtual void vf21(); virtual void vf22(); virtual void vf23();
    virtual void vf24(); virtual void vf25(); virtual void vf26(); virtual void vf27();
    virtual void vf28(); virtual void vf29(); virtual void vf2A(); virtual void vf2B();
    virtual void vf2C(); virtual void vf2D(); virtual void vf2E(); virtual void vf2F();
    virtual void vf30(); virtual void vf31(); virtual void vf32(); virtual void vf33();
    virtual void vf34(); virtual void vf35(); virtual void vf36();
    virtual bool IsReady();
};
struct Handle { unsigned id; Target* Resolve(); };
struct Item {
    char pad_0[8];
    TreeNode* type;
    char pad_c[0x84 - 0xc];
    Handle handle;
    void Refresh();
};

namespace sr {
struct srGameType { bool vf36(Item* item); };
struct srGameTypeSP : srGameType { bool vf36(Item* item); };

// FUNCTION: 008b88e0
bool srGameTypeSP::vf36(Item* item)
{
    if (!srGameType::vf36(item) && item->type->IsAncestorOf(g_type)) {
        Target* target = item->handle.Resolve();
        if (target && !target->IsReady())
            return false;
        item->Refresh();
    }
    return true;
}
}
