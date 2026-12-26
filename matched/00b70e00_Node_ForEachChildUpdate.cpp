// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Debug] Draws a debug arrow from a point in a direction, with every receiver.
// NAME: hkDebugDisplay_displayArrow
struct __declspec(align(16)) Vector {
    float x, y, z, w;
};
struct Node {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void update(const Vector&, const Vector&, int, int);
    int field04;
    Node** children;
    int count;
    void updateChildren(const Vector&, const Vector&, int, int);
};

// FUNCTION: 00b70e00
void Node::updateChildren(const Vector& base, const Vector& offset, int a, int b)
{
    Vector sum;
    sum.x = base.x + offset.x;
    sum.y = base.y + offset.y;
    sum.z = base.z + offset.z;
    sum.w = base.w + offset.w;
    for (int i = 0; i < count; ++i)
        children[i]->update(base, sum, a, b);
}
