// STATUS: MATCH
// DOES: [Particles] Creates the settings of a movement in which particles hit walls and objects.
// NAME: PixelStorm::Collider::Collider
namespace PixelStorm {
struct Ballistic {
    virtual void Update();
    char pad[0x7c];
    Ballistic(int);
};
struct Collider : Ballistic {
    void* a;
    void* b;
    int pad88[2];
    volatile int c, d, e;
    volatile float f, g;
    virtual void Update();
    Collider(int);
};

// FUNCTION: 006e9cc0
Collider::Collider(int value) : Ballistic(value), a(0), b(0)
{
    c = 0;
    d = 0;
    f = 0.2f;
    e = 0;
    g = 6.0f;
}
}
