// STATUS: MATCH
// DOES: [Rendering] Stores how many parts the screen has and which player it belongs to, finds the part and sets it up.
struct Object {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void Update();
    int pad[7], first, second, index;
    void Set(int a, int b);
};
// FUNCTION: 0070c330
void Object::Set(int a, int b) {
    first = a;
    second = b;
    int offsets[] = {0, 1, 3, 6};
    if (b >= a) b = 0;
    index = offsets[a - 1] + b;
    Update();
}
