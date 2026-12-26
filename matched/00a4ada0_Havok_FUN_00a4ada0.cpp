// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Debug] Makes the time measurement write into a given buffer; an own buffer is freed first.
// NAME: hkMonitorStream_SetStaticBuffer_00a4ada0
struct hkBool { char m_bool; __forceinline hkBool& operator=(bool b) { m_bool = (char)b; return *this; } __forceinline operator bool() const { return m_bool != 0; } };
struct Buf { int a0, a4, a8, ac; hkBool flag; };
void Grow(Buf* p);
// FUNCTION: 00a4ada0
void SetBuffer(Buf* p, int x, int y)
{
    hkBool f = p->flag;
    if (f && p->a8 - p->a0) Grow(p);
    p->flag = false;
    p->a0 = x;
    p->a4 = x;
    p->a8 = x + y;
    p->ac = p->a8 - 0x20;
}
