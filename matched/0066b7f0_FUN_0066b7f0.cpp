// STATUS: MATCH (from scratch: thiscall, stores arg&0x7f into field 0, returns this)
// FUNCTION: 0066b7f0
struct Sl {
    int f0;                                            // +0
    Sl* Set(int v, int unused);
};

Sl* Sl::Set(int v, int unused)
{
    f0 = v & 0x7f;
    return this;
}
