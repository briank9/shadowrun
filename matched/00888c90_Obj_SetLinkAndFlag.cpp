// STATUS: MATCH
struct LinkRec { int x; unsigned next; };
struct LinkOwner {
    char pad_0[0x60];
    unsigned link;
    unsigned char flag;
    void SetLinkAndFlag(LinkRec* p, unsigned char f);
};

// FUNCTION: 00888c90
void LinkOwner::SetLinkAndFlag(LinkRec* p, unsigned char f)
{
    if (p != 0) {
        link = p->next;
        flag = f;
        return;
    }
    link = 0;
    flag = f;
}
