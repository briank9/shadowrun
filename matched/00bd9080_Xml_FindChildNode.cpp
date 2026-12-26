// STATUS: MATCH
// DOES: [Reflection] Constructor of an access to a member of an object, found by its name; empty when there is no such member.
// NAME: hkMemberAccessor_ctorObject
// FILLER: KEEP_USE(x) is a no-code knob (both arms are the same compiler barrier): it keeps the table pointer in its register.
extern "C" void _ReadWriteBarrier();
#pragma intrinsic(_ReadWriteBarrier)
#define KEEP_USE(x) if ((int)(x) > 0) _ReadWriteBarrier(); else _ReadWriteBarrier();
struct Entry { char pad_0[0x12]; unsigned short f12; };
struct NameTable { Entry* Find(unsigned name); };
struct Ctx { int base; NameTable* t; Entry* Get(unsigned n) const { return t->Find(n); } };
struct XmlChild { int f0; Entry* f4; XmlChild(const Ctx& c, unsigned name); };
// FUNCTION: 00bd9080
XmlChild::XmlChild(const Ctx& c, unsigned name) {
    int base = c.base; NameTable* t = c.t; KEEP_USE(t) f0 = 0; Entry* e = t->Find(name); f4 = e; if (e) f0 = e->f12 + base; // FILLER: see the header
}
