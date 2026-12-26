// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Math] Tells whether a point lies in a rectangle, edges included.
// NAME: XuiRect_ContainsPoint
struct Point { float x, y; };
struct Rect {
    float left, top, right, bottom;
    int Contains(const Point& p) const;
};

// FUNCTION: 00b88416
int Rect::Contains(const Point& p) const
{
    if (p.x >= left && p.x <= right && p.y >= top && p.y <= bottom)
        return 1;
    return 0;
}
