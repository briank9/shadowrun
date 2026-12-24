// STATUS: MATCH
// DOES: [Particles] Loads the settings of a movement in which particles speed up in a direction.
// NAME: PixelStorm::Accelerated::Load
namespace PixelStorm {
struct Archive;
struct Context { int reserved[3], depth; };
struct Key {
    int index;
    Key* Find(int, int);
};
extern int g_type;
extern int g_fieldType;
struct Field;
Field* ReadField(Archive*, Context*, int);
struct Accelerated {
    char pad[0x60];
    Field* fields[3];
    void Refresh(Archive*, Key*, Context*);
    void vf01(Archive*, int, Context*);
};

// FUNCTION: 006e8f10
void Accelerated::vf01(Archive* ar, int type, Context* ctx)
{
    Key key;
    Refresh(ar, key.Find(type, g_type), ctx);
    if (ctx->depth <= 0)
        fields[0] = ReadField(ar, ctx, g_fieldType);
    if (ctx->depth <= 0)
        fields[1] = ReadField(ar, ctx, g_fieldType);
    if (ctx->depth <= 0)
        fields[2] = ReadField(ar, ctx, g_fieldType);
}
}
