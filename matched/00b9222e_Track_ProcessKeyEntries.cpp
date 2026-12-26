// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Turns all curves of a closed figure into straight lines and passes the points on.
// NAME: XuiFigurePoints_Flatten
struct Point { int x, y; };
struct Key { Point start, controlA, controlB; int flags; };
struct Curve { Point start, controlA, controlB, end; };
struct Builder {
    int param;
    void Flatten(const Curve &, int *);
};
struct Track {
    int unused;
    Key *keys;
    int count;
    void Process(int);
};

// FUNCTION: 00b9222e
void Track::Process(int param) {
    int n = count;
    for (int i = 0; i < n; ++i) {
        Key *k = &keys[i];
        Key *next = i < n - 1 ? k + 1 : keys;
        Builder builder = {param};
        int result;
        Curve segment;
        segment.start = k->start;
        segment.controlA = k->controlA;
        int x = k->controlB.x;
        segment.controlB.y = k->controlB.y;
        segment.end = next->start;
        segment.controlB.x = x;
        builder.Flatten(segment, &result);
    }
}
