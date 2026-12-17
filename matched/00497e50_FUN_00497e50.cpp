// STATUS: MATCH
struct E40 { unsigned v; int rest[9]; };
struct Tbl { int pad_0[4]; E40* data; unsigned Get(int i); };

// FUNCTION: 00497e50
unsigned Tbl::Get(int i)
{
    E40* p = &data[i];
    unsigned v = *(volatile unsigned*)&p->v;
    return v & 0xffff0000;
}
