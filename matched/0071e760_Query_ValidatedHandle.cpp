// STATUS: PARTIAL
extern int DAT_019579e8;
struct Node_71e760 { char isAncestor(int root); };
struct Sub_71e760 { Node_71e760* resolve(); };
struct Slot_71e760 { char pad[0x11c]; Sub_71e760 m_11c; };
Slot_71e760* __stdcall Class_GetSlotValue(int a);

// FUNCTION: 0071e760
Node_71e760* __stdcall Query_ValidatedHandle(int a)
{
    Slot_71e760* s = Class_GetSlotValue(a);
    if (s) {
        Node_71e760* n = s->m_11c.resolve();
        if (n && n->isAncestor(DAT_019579e8))
            return n;
    }
    return 0;
}
