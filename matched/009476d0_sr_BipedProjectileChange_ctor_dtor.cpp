// STATUS: MATCH
// DOES: [Network] Creates the message that a character throws or drops a grenade, with its place and direction.
// NAME: sr::BipedProjectileChange::BipedProjectileChange_Throw
struct Base {
    Base();
    virtual void update();
    bool active;
    char pad05[7];
    short id;
    char pad0e[10];
};
struct Source { int field; short id; };
struct BipedProjectileChange : Base {
    volatile float a, b, c, d, e, f;
    unsigned char field30, type;
    bool flag;
    void update();
    BipedProjectileChange(Source*, unsigned char, float, float, float, float, float, float);
};

// FUNCTION: 009476d0
BipedProjectileChange::BipedProjectileChange(
    Source* src, unsigned char type, float a, float b, float c, float d, float e, float f)
{
    active = true;
    id = src->id;
    flag = false;
    this->type = type;
    this->a = a;
    this->b = b;
    this->c = c;
    this->d = d;
    this->e = e;
    this->f = f;
}
