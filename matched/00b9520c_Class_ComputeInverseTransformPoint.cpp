// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Message 3 of a figure: first tests the box, then whether the point lies inside the outline.
// NAME: XuiFigure_OnHitTest
extern "C" void* __cdecl memset(void*, int, unsigned int);
#pragma intrinsic(memset)

struct XUIMessage {
    unsigned cbSize;
    unsigned dwMessage;
    unsigned dwFlags;
    unsigned cbData;
    void* pvData;
    __declspec(noinline) void Init(unsigned id);
};

__declspec(noinline) void XUIMessage::Init(unsigned id)
{
    memset(this, 0, sizeof(*this));
    cbSize = sizeof(*this);
    dwMessage = id;
}
static __declspec(noinline) void _XuiMessageExtra(XUIMessage* pMsg, void* pData, unsigned cbData)
{
    pMsg->pvData = pData;
    memset(pData, 0, cbData);
    pMsg->cbData = cbData;
}

struct XUIData {
    int f0;
    int f4;
    int result;
};

static __declspec(noinline) void __stdcall Rec_InitTag03StorePair(XUIMessage* pMsg, XUIData* pData, int a0, int a4)
{
    pMsg->Init(0x3);
    _XuiMessageExtra(pMsg, pData, sizeof(*pData));
    pData->f0 = a0;
    pData->f4 = a4;
}

int __stdcall Handle_ResolveTableEntry(int h, int* out);                 // 0xb7556c
int __stdcall Resource_InvokeChainForHandle(int h, XUIMessage* m);       // 0xb7adf4

struct M44 { float m[16]; };
struct Vec2 { float x, y; Vec2() {} Vec2(float a, float b) : x(a), y(b) {} };
struct Bezier { float p[8]; };
long __stdcall XuiElementGetFullXForm(int h, M44* m);                    // 0xb811e9
M44* __stdcall D3DXMatrixInverse(M44* out, float* det, const M44* m);     // 0xa3c05a
Vec2* __stdcall D3DXVec2TransformCoord(Vec2* out, const Vec2* v, const M44* m);   // 0xbd825c

struct PointList {
    Vec2* data;
    int count;
    int cap;
    PointList() : data(0), count(0), cap(0) {}
    ~PointList() { Release(); }
    int Push(const Vec2* p);     // 0xb94d97
    void Release();              // 0xb8f250
};

struct LineSink {
    virtual int LineTo(float x, float y);
};

struct PolySink : LineSink {
    PointList pts;
    int LineTo(float x, float y);
    int Contains(const Vec2* pt);    // 0xb8fc83
};

struct CurveFlattener {
    LineSink* sink;
    CurveFlattener(LineSink* s) : sink(s) {}
    int Flatten(const Bezier* c, int* count);    // 0xb8f55c
};

struct Segment {
    Vec2 p0;
    Vec2 p1;
    Vec2 p2;
    int pad;
};

struct HitData { int x; int y; int hit; };
struct HitMsg { int pad0[2]; int bHandled; int pad1; HitData* pData; };

struct Shape {
    int hObj;
    Segment* segs;
    int count;
    char pad[0xcc - 0xc];
    float width;
    float height;
    int OnHitTest(HitMsg* msg);
};

// FUNCTION: 00b9520c
int Shape::OnHitTest(HitMsg* msg)
{
    HitData* d = msg->pData;
    msg->bHandled = 1;
    XUIMessage m;
    XUIData data;
    Rec_InitTag03StorePair(&m, &data, d->x, d->y);
    int obj;
    int hr = Handle_ResolveTableEntry(hObj, &obj);
    if (hr < 0)
        return hr;
    hr = Resource_InvokeChainForHandle(obj, &m);
    if (hr < 0)
        return hr;
    if (!data.result)
        return 0;

    PointList pts;
    int i;
    for (i = 0; i < count; i++) {
        pts.Push(&segs[i].p0);
        if (i < count - 1) {
            pts.Push(&segs[i].p1);
            pts.Push(&segs[i].p2);
        }
    }
    if (count >= 2) {
        int k = count - 1;
        pts.Push(&segs[k].p1);
        pts.Push(&segs[k].p2);
        pts.Push(&segs[0].p0);
    }
    PolySink sink;
    hr = 0;
    int j = 0;
    int n = pts.count - 3;
    Vec2* c = pts.data;
    for (; j < n; j += 3) {
        CurveFlattener f(&sink);
        int cnt;
        hr = f.Flatten((const Bezier*)&c[j], &cnt);
        if (hr < 0)
            return hr;
    }
    hr = 0;
    M44 xf;
    XuiElementGetFullXForm(hObj, &xf);
    M44 inv;
    D3DXMatrixInverse(&inv, 0, &xf);
    Vec2 pt((float)d->x, (float)d->y);
    D3DXVec2TransformCoord(&pt, &pt, &inv);
    pt.x /= width;
    pt.y /= height;
    if (sink.Contains(&pt))
        d->hit = 1;
    return hr;
}
