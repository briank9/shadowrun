// STATUS: PARTIAL 12.8%
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
// FUNCTION: 0x00619b90
struct HandleEntry { void* obj; unsigned int handle; };
extern "C" HandleEntry g_HandleTable_11e8cf0[];
struct Node_619b90 { char pad0[4]; unsigned int id; char pad8[0x20]; unsigned int flags28; char pad2c[0x74]; unsigned int hA0; };
struct Sub_619b90 { char pad0[0x2c]; unsigned int f2c; };
struct List_619b90 { void InsertAfter(Node_619b90* n); };
struct Owner_619b90 { char pad0[0x164]; List_619b90 l164; char pad168[0xc]; List_619b90 l174; };
extern "C" void __stdcall Vec_AddUnique_ac1870(int a, void* b, int c);
struct Item_619b90 {
    char pad0[4]; unsigned int h4; char pad8[4]; unsigned int fc;
    unsigned short w10; unsigned short pad12; unsigned int f14;
    Sub_619b90* sub18; unsigned char b1c; unsigned char b1d;
    void Attach(Owner_619b90* owner, Node_619b90* node);
};
void Item_619b90::Attach(Owner_619b90* owner, Node_619b90* node) {
    if (node) f14 = node->id; else f14 = 0;
    if (sub18) Vec_AddUnique_ac1870(0, this, 0);
    HandleEntry e = g_HandleTable_11e8cf0[node->hA0 & 0xffff];
    if (e.handle != node->hA0 || e.obj == 0) node->hA0 = h4;
    node->flags28 |= 0x100;
    if (b1d) owner->l164.InsertAfter(node);
    if (b1c) owner->l174.InsertAfter(node);
    if (sub18) {
        unsigned int lo = sub18->f2c & 0x1f;
        fc = lo;
        unsigned short hi = (unsigned short)node->id;
        w10 = hi;
        sub18->f2c = ((unsigned int)hi << 16) | lo;
    }
}
