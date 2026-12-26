// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Math] Constructor of a growing list of points with a box around them; assumes an outline without dents.
// NAME: XuiPointPath_ctor
// FUNCTION: 00ba32ce
struct Point { float x, y; Point() {} Point(float n) : x(n), y(n) {} };
struct Xui { virtual void Init(); int a, b, c, d; Point lower, upper; int e, f, reserved, g; Xui(); };
Xui::Xui() { a = 0; c = 0; b = 0; d = 1; lower = Point(3.402823466e+38f); upper = Point(-3.402823466e+38f); e = 0; f = 1; g = 0; }
