// STATUS: MATCH
// DOES: [Weapons] Gives a projectile the character it is to hit and the point on him.
// NAME: sr::Projectile::SetTargetPoint
struct Target {
    int pad;
    unsigned id;
};
struct Point {
    float x, y, z;
    void Set(const Point& p) {
        x = p.x;
        y = p.y;
        z = p.z;
    }
};
struct Actor {
    char pad[0x426];
    bool active;
    unsigned targetId;
    int field42c;
    Point point;
    char pad43c[0xa];
    bool flag;
    void SetTargetPoint(Target* target, bool mode, const Point& position);
};

// FUNCTION: 008cf480
void Actor::SetTargetPoint(Target* target, bool mode, const Point& position) {
    active = true;
    if (target)
        targetId = target->id;
    else
        targetId = 0;
    flag = mode;
    point.Set(position);
}
