// STATUS: copy of sister 00b88416, not yet MATCH
// FLAGS: /O1 /Gy
struct Point { float x, y; };
struct Rect {
    float left, top, right, bottom;
    int Contains(const Point& p) const;
};

// FUNCTION: 00ba494b
int Rect::Contains(const Point& p) const
{
    if (p.x >= left && p.x <= right && p.y >= top && p.y <= bottom)
        return 1;
    return 0;
}
