// STATUS: 15.9% Wwise: original loop shape (top compare, bottom add/cmp/jne) and an unexplained add 4 + je after the search not reproduced
// Thiscall: search the entry array [first = this+8, last = this+0xc) of 8-byte (key, obj) entries for key; if not found
// return 0x14; otherwise obj->+0x44 = obj->+0x40 and return 1.
struct Obj99d600 {
    char pad_0[0x40];
    int v40;
    int v44;
};
struct Ent99d600 {
    int key;
    Obj99d600* obj;
};
struct Mgr99d600 {
    int pad_0[2];
    Ent99d600* first;    // +8
    Ent99d600* last;     // +0xc
    int Copy(int key);
};
// FUNCTION: 0099d600 ?Copy@Mgr99d600@@QAEHH@Z
int Mgr99d600::Copy(int key)
{
    Ent99d600* p = first;
    Ent99d600* e = last;
    if (p == e)
        return 0x14;
    while (p->key != key) {
        ++p;
        if (p == e)
            return 0x14;
    }
    Obj99d600* o = p->obj;
    o->v44 = o->v40;
    return 1;
}
