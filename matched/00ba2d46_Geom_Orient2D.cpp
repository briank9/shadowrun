// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Tells on which side of the line through two points a third point lies: 1, -1, or 0 when it is nearly on the line.
// NAME: XuiGeom_Orientation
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
