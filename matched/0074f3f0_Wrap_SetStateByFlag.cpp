// FUNCTION: 0074f3f0
struct Quad {
    float a, b, c, d;
};
struct Obj {
    void SetState(int flag, Quad q);
    void Wrap(int flag);
};
void Obj::Wrap(int flag) {
    Quad q;
    q.a = 0.0f; q.b = 0.0f; q.c = 0.0f;
    SetState(flag, q);
}
