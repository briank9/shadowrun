// STATUS: MATCH
// DOES: [Physics] Puts a body with a larger number at the first place of its island and the old first one in its place.
// NAME: hkIsland_SwapFirstEntity_00ad08d0
// cdecl: if e->cnt != 0 and e->key > top->key, swap e into arr[0] and top into arr[cnt]
struct Node { char pad_0[0x20]; unsigned short cnt; char pad_22[0x2e]; int key; };
struct Mgr { char pad_0[0x28]; Node** arr; };
// FUNCTION: 00ad08d0
void Push_ad08d0(Mgr* m, Node* e) {
    unsigned n = e->cnt;
    if (n != 0) {
        Node* top = m->arr[0];
        if (e->key > top->key) {
            e->cnt = 0;
            top->cnt = (unsigned short)n;
            m->arr[0] = e;
            m->arr[n] = top;
        }
    }
}
