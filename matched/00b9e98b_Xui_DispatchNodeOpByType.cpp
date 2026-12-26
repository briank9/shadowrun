// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Message 0x24 of a multi-line edit field: arrow and page keys, Home, End, Delete, Backspace, Insert and the Control keys Z, Y, X, C, V and A.
// NAME: XuiMultilineEdit_OnKey
struct KeyData {
    unsigned keyCode;   // 0x0
    unsigned short wch; // 0x4
    unsigned flags;     // 0x8
};

struct Msg {
    int cbSize;
    int id;
    int handled;  // 0x8
    int pad;
    KeyData* data; // 0x10
};

int __stdcall Input_MapKeyCodeToSlot(unsigned key, int x);

struct EditCtl {
    int MoveBack(unsigned f);
    int MoveForward(unsigned f);
    int SelPrev(unsigned f);
    int SelNext(unsigned f);
    int SetPosX(unsigned f);
    int SetIndexPos(unsigned f);
    int RingAdvance(unsigned f);
    int SelNeighbor(unsigned f);
    int SetIndexFlags(unsigned f);
    int FlagAction(unsigned f);
    void ResetFull();
    int Copy();
    int Paste();
    int Cut();
    int Undo();
    int Redo();
    int OnKey(Msg* m);
    void PasteIf(unsigned c) { if (c) Paste(); }
};

// FUNCTION: 00b9e98b
int EditCtl::OnKey(Msg* m)
{
    KeyData* d = m->data;
    if (d->wch == 0) {
        int r;
        switch (Input_MapKeyCodeToSlot(d->keyCode, 0)) {
        case 1: r = MoveBack(d->flags); break;
        case 2: r = MoveForward(d->flags); break;
        case 3: r = SelPrev(d->flags); break;
        case 4: r = SelNext(d->flags); break;
        case 5: r = SetPosX(d->flags); break;
        case 6: r = SetIndexPos(d->flags); break;
        default:
            switch (d->keyCode) {
            case 0x5a:
                if (d->flags & 4) Undo();
                r = 0; break;
            case 0x59:
                if (d->flags & 4) Redo();
                r = 0; break;
            case 0x58:
                if (d->flags & 4) Cut();
                r = 0; break;
            case 0x43:
                if (d->flags & 4) Copy();
                r = 0; break;
            case 0x41:
                if (d->flags & 4) ResetFull();
                r = 0; break;
            case 0x2e: r = FlagAction(d->flags); break;
            case 0x2d:
                if (!(d->flags & 4)) {
                    if (d->flags & 2) Paste();
                } else Copy();
                r = 0; break;
            case 0x24: r = SetIndexFlags(d->flags); break;
            case 0x23: r = SelNeighbor(d->flags); break;
            case 8: r = RingAdvance(d->flags); break;
            case 0x56:
                if (d->flags & 4) Paste();
                r = 0; break;
            default:
                return 0;
            }
        }
        if (r == 0) return 0;
    }
    m->handled = 1;
    return 0;
}
