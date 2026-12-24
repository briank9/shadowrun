// STATUS: MATCH
// DOES: [Menus] Probably: sets a count from 1 to 4 and picks the matching place in a layout table, the way a split screen needs it.
// NAME: LayoutSelector_SetCount
struct StateSelector {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0A();
    virtual void vf0B();
    virtual void UpdateState();

    char pad[0x1c];
    int state;
    int previous;
    int offset;

    void SetStateIndex(int index);
};

// FUNCTION: 0074b970
void StateSelector::SetStateIndex(int index)
{
    state = index;
    const int offsets[] = { 0, 1, 3, 6 };
    int base = previous;
    if (base >= index)
        base = 0;
    offset = offsets[index - 1] + base;
    UpdateState();
}
