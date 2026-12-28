// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Reflection] Looks up a member of an object by its name and hands out the access to it.
// NAME: hkClassAccessor_GetMember
struct Entry { char pad_0[0x12]; unsigned short off; };
struct Table { Entry* FindEntryByNameB(int name); };
struct Holder { Table* GetField4(); };
struct Pair { unsigned off; Entry* e; };
struct Xml {
    int f0;
    Holder* f4;
    Pair FindChildOffsetPair(int name);
};
// FUNCTION: 00bd9220
Pair Xml::FindChildOffsetPair(int name) {
    Pair out;
    Table* t = f4->GetField4();
    int base = f0;
    out.off = 0;
    out.e = t->FindEntryByNameB(name);
    if (out.e != 0)
        out.off = base + out.e->off;
    return out;
}
