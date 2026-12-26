// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Handles a body that leaves the world: makes it fixed, or takes it out of the world, by the kind of border.
// NAME: hkBroadPhaseBorder_maxPositionExceededCallback
struct Arg { void rem(int a, int b, int c); };
struct Child { void add(Arg** pp, Arg* p); };
struct Border { int pad[4]; Child* m_10; int pad2[6]; int m_2c; void vf02(Arg* a); };
// FUNCTION: 00ad24f0
void Border::vf02(Arg* a)
{
    switch (m_2c) {
        case 0: a->rem(7, 1, 0);
        break;
        case 1: a->rem(7, 1, 0);
        break;
        case 2: m_10->add(&a, a);
        break;
    }
}
