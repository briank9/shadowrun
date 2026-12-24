// STATUS: MATCH
// DOES: [Particles] Draws the particles of an effect.
// NAME: PixelStorm::Component::Draw
extern "C" __declspec(dllimport) int __cdecl memcpy_s(void*, unsigned, const void*, unsigned);

namespace PixelStorm {
struct Component;
struct Context;
struct Command;
struct Source;
struct HandleEntry { void* object; unsigned tag; };
extern HandleEntry g_HandleTable[];

struct Handle {
    unsigned h;
    __forceinline void* Get() const {
        volatile HandleEntry* slot = &g_HandleTable[h & 0xffff];
        void* object = slot->object;
        unsigned tag = slot->tag;
        volatile HandleEntry copy;
        copy.object = object;
        unsigned handle = h;
        copy.tag = tag;
        unsigned __int64 a = copy.tag;
        unsigned __int64 b = handle;
        return a == b ? copy.object : 0;
    }
};

struct Segment {
    char pad[0x2c];
    unsigned* key;
};
struct State {
    Segment* GetSegment(Context*, Command*);
};
struct Source {
    State* Refresh(Context*, Command*);
    bool Prepare(Context*, Command*);
};
struct Command {
    void* SetMatrix(Context*, int, const float*);
    void AddValue(Context*, int, unsigned);
    void Init(Context*);
};
struct Context {
    char pad[0x34c];
    float* buffer;

    Command* Allocate(Command*);
    int Reserve(unsigned, unsigned);
    Command* Post(Command*, Component*, Source*, Segment*, unsigned);
};
struct Component {
    virtual void vf00(); virtual void vf01(); virtual void vf02();
    virtual void vf03(); virtual void vf04(); virtual void vf05();
    virtual void vf06(); virtual void vf07(); virtual void vf08();
    virtual void vf09(); virtual void vf0a(); virtual void vf0b();
    virtual void vf0c(); virtual void vf0d(); virtual void vf0e();
    virtual void vf0f(); virtual void vf10(); virtual void vf11();
    virtual void vf12(Context*, Command*);
    float* GetCellAddress(unsigned);

    char pad04[0xd4 - 4];
    Handle source;
    char padd8[8];
    float* base;
    char pade4[0xfc - 0xe4];
    unsigned char offset;
    float matrix[16];
    unsigned short capacity, field142, stride;
    int childCount, reserved;
    Handle* children;
    char pad154[0x214 - 0x154];
    unsigned short count, first, last;
};

// FUNCTION: 006ace80
void Component::vf12(Context* ctx, Command* parent)
{
    for (int i = 0; i < childCount; ++i) {
        Component* child = static_cast<Component*>(children[i].Get());
        if (child)
            child->vf12(ctx, parent);
    }
    if (!count)
        return;
    Source* owner = static_cast<Source*>(source.Get());
    State* state = owner->Refresh(ctx, parent);
    if (!state)
        return;
    Command* cmd = ctx->Allocate(parent);
    if (!cmd || !cmd->SetMatrix(ctx, 0x11, matrix) || !owner->Prepare(ctx, cmd))
        return;
    cmd->Init(ctx);
    Segment* segment = state->GetSegment(ctx, cmd);
    unsigned key = *segment->key;
    int start = ctx->Reserve(stride, count);
    if (start < 0)
        return;
    Command* output = ctx->Post(cmd, this, owner, segment, key);
    if (!output)
        return;

    unsigned written = 0;
    unsigned row = first;
    float* src = GetCellAddress(row);
    float* dst = ctx->buffer + start;
    for (;;) {
        if (src[1] > 0.0f) {
            memcpy_s(dst, (count - written) * stride * sizeof(float), src, stride * sizeof(float));
            ++written;
            dst += stride;
        }
        src += stride;
        if (row == last)
            break;
        if (++row == capacity) {
            row = 0;
            src = base + offset;
        }
    }
    output->AddValue(ctx, 0x37, start);
    output->AddValue(ctx, 0x38, written);
    output->Init(ctx);
}
}
