// STATUS: 26.4% bounds stores use ecx instead of esi, changing scheduling and frame size
// FLAGS: /O1 /Gy
struct Point {
    float x, y;
    Point() {}
    Point(float n) : x(n), y(n) {}
};
struct Xui {
    int a, b, c, d;
    Point lower, upper;
    virtual void Init();
    int e, f, reserved, g;
    Xui();
};

// FUNCTION: 00ba32ce
Xui::Xui() : a(0), b(0), c(0), d(1), e(0), f(1), g(0) {
    lower = Point(3.402823466e+38f);
    upper = Point(-3.402823466e+38f);
}
