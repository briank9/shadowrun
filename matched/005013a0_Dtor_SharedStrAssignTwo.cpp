// STATUS: MATCH
// DOES: [Core] Adds a name to the text with the path of the element, with a separator when it is not empty.
struct SharedStrHolder {
    bool IsBlankWide();
    void Assign(int v);
};

struct SharedStrOwner {
    char pad_0[0x144];
    SharedStrHolder str;
    void Dtor_SharedStrAssignTwo(int* p);
};

extern int DAT_00f19e28;

// FUNCTION: 005013a0
void SharedStrOwner::Dtor_SharedStrAssignTwo(int* p)
{
    if (!str.IsBlankWide()) {
        str.Assign((int)&DAT_00f19e28);
    }
    str.Assign(*p);
}
