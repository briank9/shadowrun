// STATUS: MATCH
// DOES: [AI] Tells whether one of the opponents the AI knows about is noticed completely.
// NAME: AI_HasFullyNoticedTarget
struct Item {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual bool IsActive();
    int pad_4[(0x460 - 4) / 4];
    float scale;
};
struct Group {
    int pad_0[0x22c / 4];
    Item** begin;
    Item** end;
    bool FindItemWithUnitScale();
};

// FUNCTION: 00774190
bool Group::FindItemWithUnitScale()
{
    for (Item** it = begin; it != end; ++it) {
        if ((*it)->IsActive() && (*it)->scale == 1.0f)
            return true;
    }
    return false;
}
