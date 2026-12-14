// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
struct Point { float x, y; };

// FUNCTION: 00ba2d46
int __stdcall Geom_Orient2D(Point a, Point b, Point c) {
    float area = (b.x - a.x) * (c.y - a.y) - (c.x - a.x) * (b.y - a.y);
    if (area > 0.5f)
        return 1;
    if (area < -0.5f)
        return -1;
    return 0;
}
