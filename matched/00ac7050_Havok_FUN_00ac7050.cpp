// STATUS: MATCH
// DOES: [Physics] If the argument is zero, calls 00bd9a60 on the part at +0x180 of the object with 0; otherwise calls 00bd9a60 on the part at +0x180 of the object with 2.
// Forwards a flag to a member of an embedded sub-object at +0x180 as 0 or 2.
struct Inner { int d; void Set(int v); };
struct Outer { char pad[0x180]; Inner in; void Cfg(int b); };

// FUNCTION: 00ac7050
void Outer::Cfg(int b)
{
    Inner& r = in;
    if (!b) r.Set(0);
    else r.Set(2);
}
