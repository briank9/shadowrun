// STATUS: MATCH
// DOES: [UI] If the argument is at most 2, stores the argument at +0x04 of the object; used by Xui_CreateTransition.
// FUNCTION: 0x00b8bef3
struct Setter {
    char pad_0[4];
    unsigned int mode;
    void SetModeIfValid(unsigned int value);
};

void Setter::SetModeIfValid(unsigned int value)
{
    if (value > 2)
        return;
    mode = value;
}
