// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Math] Turns a Bezier curve into straight lines: halves it until each piece is flat and passes on the end points.
// NAME: XuiBezier_Flatten
struct Bezier {
    float p[8];
};

int __stdcall Geom_IsDistantFromSegment(const Bezier* c, float tol);
void __stdcall Geom_SubdivideCurveHalves(const Bezier* c, Bezier* a, Bezier* b);

struct LineSink {
    virtual int LineTo(float x, float y);
};

struct CurveFlattener {
    LineSink* sink;
    int Flatten(const Bezier* c, int* count);
};

// FUNCTION: 00b8f55c
int CurveFlattener::Flatten(const Bezier* c, int* count)
{
    if (Geom_IsDistantFromSegment(c, 0.5f)) {
        int hr = sink->LineTo(c->p[6], c->p[7]);
        if (hr < 0)
            return hr;
        *count = 1;
    } else {
        Bezier a, b;
        int n1, n2;
        Geom_SubdivideCurveHalves(c, &a, &b);
        int hr = Flatten(&a, &n1);
        if (hr < 0)
            return hr;
        hr = Flatten(&b, &n2);
        if (hr < 0)
            return hr;
        *count = n1 + n2;
    }
    return 0;
}
