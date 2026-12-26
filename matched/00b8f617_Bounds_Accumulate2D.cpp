// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Widens a box so that it holds one more point.
// NAME: XuiBounds_AddPoint
struct Bounds {
    int flags;
    float minX, minY, maxX, maxY;
    int count;
    int Add(float, float);
};

// FUNCTION: 00b8f617
int Bounds::Add(float x, float y) {
    if (!count) {
        maxX = x;
        minX = x;
        maxY = y;
        minY = y;
    } else {
        if (x < minX) minX = x;
        if (x > maxX) maxX = x;
        if (y < minY) minY = y;
        if (y > maxY) maxY = y;
    }
    ++count;
    return 0;
}
