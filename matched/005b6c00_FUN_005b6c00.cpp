// STATUS: 14.5% Owner::Add: vector grow path and register roles (item/this/vec) differ
// Owner member (this = edi, ret 4): Prep(item) on this; push item into the owner's pointer vector (inline grow
// path calls Vec::Insert(last, 1, &item)); cursor = first; item->vf54(this).
struct Owner;
struct Item {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17();
    virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29();
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34(); virtual void s35();
    virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39(); virtual void s40(); virtual void s41();
    virtual void s42(); virtual void s43(); virtual void s44(); virtual void s45(); virtual void s46(); virtual void s47();
    virtual void s48(); virtual void s49(); virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53();
    virtual void Notify(Owner* o);                       // slot 54 (+0xd8)
};
struct Vec {
    int pad0;
    Item** first;                                        // +4
    Item** last;                                         // +8
    Item** end;                                          // +0xc
    void Insert(Item** pos, unsigned n, Item** const val);   // 0x005b3e50, ret 0xc
};
struct Owner {
    char pad0[0xa8];
    Vec vec;                                             // +0xa8
    Item** cursor;                                       // +0xb8
    void Prep(Item* item);                               // 0x005b5500
    void Add(Item* item);
};
// FUNCTION: 005b6c00
void Owner::Add(Item* item)
{
    Prep(item);
    Item** f = vec.first;
    if (f != 0 && (vec.last - f) < (vec.end - f)) {
        *vec.last = item;
        vec.last = vec.last + 1;
    } else {
        vec.Insert(vec.last, 1, &item);
    }
    cursor = vec.first;
    item->Notify(this);
}
