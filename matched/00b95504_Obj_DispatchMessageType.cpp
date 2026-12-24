// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Handles the messages of a menu shape element: draws its fill and outline, hit test, resize, and adding, removing, reading and changing its segments.
// NOTE: noalias on CommitState: the original compiler could see that it does not keep the pointer
struct Segment { float points[6]; int flags; };
struct SegmentArray {
    Segment* data;
    int count, capacity;
    int pad;
    int AppendRecord(const Segment& record);
    int RemoveAtIndex(int index);
};
struct Stream {
    char pad[0x84];
    unsigned flags;
    int mode;
    void Release();
    int Resolve(float width, float height, void** out);
};
struct Property { void* value; int Get(void** out); };
struct Message {
    unsigned size, id;
    int handled;
    unsigned dataSize;
    void* data;
};
struct SizeData { float oldWidth, oldHeight, width, height; };
struct SegmentData { int first; Segment* records; int count; };
struct PointData { float x, y; int result; };
struct IndexData { int index, result; };
struct RenderData { void* context; };

int __stdcall Input_DispatchChecked(int obj, RenderData* data, int* saved);
int __stdcall Wrap_ObjCopyAndRelease(int obj, RenderData* data, int* saved);
int __stdcall SetHandler(void* context, void* resource, int mode);
int __stdcall Submit(void* context, void* resource);
int __stdcall SetDefaults(void* context, void* resource);
int __stdcall Draw(void* context, void* resource, float width, int closed);

struct Shape {
    int hObj;
    SegmentArray segments;
    Stream stream;                        // +0x14
    Property prop;                        // +0xa0
    float lineWidth;
    int pad_a8[3];
    float width, height;                  // +0xb4
    float boundsWidth, boundsHeight;
    void* resource;
    unsigned flags;                       // +0xc8
    int OnHitTest(Message* msg);
    __declspec(noalias) int CommitState(void** out);
    int Next(int i);
    int Prev(int i);
    int FindPoint(float x, float y);
    __declspec(noinline) void SetSize(float w, float h);
    int Obj_DispatchMessageType(Message* msg);
};
__declspec(noinline) void Shape::SetSize(float w, float h)
{
    width = w;
    height = h;
    stream.flags |= 2;
    flags |= 1;
    stream.flags |= 2;
}

// FUNCTION: 00b95504
int Shape::Obj_DispatchMessageType(Message* msg)
{
    switch (msg->id) {
    case 0: {
        msg->handled = 1;
        if (segments.count < 1) break;
        RenderData* data = (RenderData*)msg->data;
        void* context = data->context;
        int saved[4];
        Input_DispatchChecked(hObj, data, saved);
        void* current = resource;
        if (flags & 1)
            CommitState(&current);
        if (current) {
            if (stream.mode) {
                void* value;
                stream.Resolve(width, height, &value);
                if (value) {
                    SetHandler(context, value, (stream.flags >> 2) & 0x3f);
                    Submit(context, current);
                }
            }
            if (lineWidth >= 1.0f) {
                void* value;
                prop.Get(&value);
                if (value) {
                    SetDefaults(context, value);
                    Draw(context, current, lineWidth, (flags & 2) == 2);
                }
            }
        }
        Wrap_ObjCopyAndRelease(hObj, data, saved);
        break;
    }
    case 3:
        return OnHitTest(msg);
    case 0x10: {
        SizeData* d = (SizeData*)msg->data;
        SetSize(d->width, d->height);
        msg->handled = 1;
        break;
    }
    case 0x28:
        if (*(unsigned*)msg->data & 1)
            stream.Release();
        break;
    case 0x29: {
        void* current;
        if (CommitState(&current) >= 0 && current && stream.mode)
            stream.Resolve(width, height, &current);
        break;
    }
    case 1000:
        msg->handled = 1;
        *(int*)msg->data = segments.count;
        break;
    case 1001:
        flags = (flags & ~4u) | 1;
        msg->handled = 1;
        segments.AppendRecord(*((SegmentData*)msg->data)->records);
        break;
    case 1002:
        flags = (flags & ~4u) | 1;
        msg->handled = 1;
        segments.RemoveAtIndex(*(int*)msg->data);
        break;
    case 1003: {
        msg->handled = 1;
        SegmentData* d = (SegmentData*)msg->data;
        for (int i = d->first; i < segments.count && i < d->first + d->count; ++i)
            d->records[i - d->first] = segments.data[i];
        break;
    }
    case 1004: {
        flags = (flags & ~4u) | 1;
        msg->handled = 1;
        SegmentData* d = (SegmentData*)msg->data;
        for (int i = d->first; i < segments.count && i < d->first + d->count; ++i)
            segments.data[i] = d->records[i - d->first];
        break;
    }
    case 1005:
    case 1006: {
        IndexData* d = (IndexData*)msg->data;
        msg->handled = 1;
        d->result = msg->id == 1005 ? Next(d->index) : Prev(d->index);
        break;
    }
    case 1007: {
        PointData* d = (PointData*)msg->data;
        msg->handled = 1;
        d->result = FindPoint(d->x, d->y);
        break;
    }
    }
    return 0;
}
