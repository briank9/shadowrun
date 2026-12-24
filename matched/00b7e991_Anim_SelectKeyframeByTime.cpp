// STATUS: MATCH
// FILLER: `volatile` on the out parameter of Lerp; without it cl makes this function one byte shorter
// FLAGS: /O1 /Oy- /Gy
// DOES: [UI] Applies an animation track at a given time: finds the keyframes around it, blends each property value and sets it on the target, then sends the start and end notices.
struct Value {
    int type;
    union { int i; float f; float v[4]; unsigned color; };
};
struct Point { float x, y; };
struct Key {
    unsigned time;
    int kind;
    Point begin, end;
    Value* values;
};
struct Target {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3(); virtual void f4();
    virtual void Set(int id, int index, Value*);
};
struct Descriptor { int flags, id; };
struct Property { Target* target; Descriptor* desc; int index; __forceinline void Set(int h, Value* val); };
struct Track {
    int flags;
    int first, last, loop;
    unsigned start, end;
    int handle;
    int count;
    Key* keys;
    int duration;
    int pad[3];
    int propertyCount;
    Property* props;
};

void __stdcall Init(Value*);
void __stdcall Reset(Value*);
void __stdcall SetProperty(int, int, int, Value*);
void __stdcall Notify(Track*, int);
void __stdcall SetInt(Value*, int);
void __stdcall SetFloat(Value*, float);
void __stdcall SetColor(Value*, unsigned);
unsigned __stdcall BlendColor(unsigned, unsigned, float);
void __stdcall SetVector(Value*, const float*);
void __stdcall Slerp(float*, const float*, const float*, float);
void __stdcall SetQuaternion(Value*, const float*);

static __declspec(noinline) float __stdcall Bezier(const Point* a, const Point* b, float t)
{
    float s = 1.0f - t;
    return 3.0f * s * s * t * a->y + 3.0f * s * t * t * b->y + t * t * t;
}

// FILLER: `volatile` on the out parameter of Lerp; without it cl makes this function one byte shorter
static __declspec(noinline) int __stdcall Lerp(Value* volatile out, const Value* a, const Value* b, float t)
{
    float v[4];
    switch (a->type) {
    case 2: SetInt(out, int(a->i + (b->i - a->i)*t)); break;
    case 4: SetFloat(out, a->f + (b->f - a->f)*t); break;
    case 6: SetColor(out, BlendColor(a->color, b->color, t)); break;
    case 7:
        v[0] = a->v[0] + (b->v[0] - a->v[0])*t;
        v[1] = a->v[1] + (b->v[1] - a->v[1])*t;
        v[2] = a->v[2] + (b->v[2] - a->v[2])*t;
        SetVector(out, v);
        break;
    case 8:
        Slerp(v, a->v, b->v, t);
        SetQuaternion(out, v);
        break;
    default: return 0;
    }
    return 1;
}

__forceinline void Property::Set(int h, Value* val) { if (target) target->Set(desc->id, index, val); else SetProperty(h, desc->id, index, val); }
__forceinline void SetProp(int h, Property* p, Value* val) { if (p->target) p->target->Set(p->desc->id, p->index, val); else SetProperty(h, p->desc->id, p->index, val); }

// FUNCTION: 00b7e991
void __stdcall Anim_SelectKeyframeByTime(Track* track, unsigned time)
{
    if (track->count < 1) return;
    int first = track->first;
    int last = track->last < 0 ? track->duration : track->last;
    if (track->loop) {
        int length = last - first;
        if (length <= 0) time = first;
        else time = (int)time % (length + 1) + first;
    }
    int i;
    for (i = track->count - 1; i >= 0; --i) {
        if (track->keys[i].time <= time) goto found;
    }
    return;
found:
    int next = i + 1;
    if (next >= track->count) next = track->loop ? 0 : track->count - 1;
    if (i < 0 || i >= track->count || next < 0 || next >= track->count) return;
    Key* key = &track->keys[i];
    for (int j=0; j < track->propertyCount; ++j) {
        if ((track->props[j].desc->flags & 0x20) && time != track->keys[i].time) continue;
        Value temp;
        Init(&temp);
        Value* val;
        if (key->kind == 1) { val = &track->keys[i].values[j]; } else {
float t;
            if (next != i) t = (float)(time - track->keys[i].time) /
                (float)(track->keys[next].time - track->keys[i].time);
            else t = 0.0f;
            if (key->kind == 2) t = Bezier(&key->begin, &key->end, t);
            if (Lerp(&temp, &track->keys[i].values[j], &track->keys[next].values[j], t)) val = &temp; else val = &track->keys[i].values[j];
        }
        if (track->props[j].target) track->props[j].target->Set(track->props[j].desc->id, track->props[j].index, val);
        else SetProperty(track->handle, track->props[j].desc->id, track->props[j].index, val);
        Reset(&temp);
    }
    if (track->flags & 2) {
        if (time == track->start) Notify(track, 20);
        track->flags &= ~2;
    }
    if (time == track->end) Notify(track, 15);
}
