// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Finds the point of a figure that is no more than 3 units away from a position, or -1.
// NAME: XuiFigurePoints_HitTest
struct Rect {
    float left, top, right, bottom;
    int Contains(const Rect&);
};
struct Point {
    float x, y;
    char reserved[20];
};
struct Object {
    int flags;
    Point* points;
    int count;
    int FindContainingRectIndex(const Rect&);
};

// FUNCTION: 00b8fdad
int Object::FindContainingRectIndex(const Rect& test) {
    int n = count;
    int i = 0;
    if (i < n) {
        Point* p = points;
        do {
            Rect area = { p->x - 3.0f, p->y - 3.0f, p->x + 3.0f, p->y + 3.0f };
            if (area.Contains(test))
                return i;
            ++i;
            ++p;
        } while (i < n);
    }
    return -1;
}
