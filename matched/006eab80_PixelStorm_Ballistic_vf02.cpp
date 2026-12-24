// STATUS: MATCH
// DOES: [Particles] Saves the settings of a movement with speeding up and air resistance.
// NAME: PixelStorm::Ballistic::Save
namespace PixelStorm {
struct Context { int reserved[3], depth; };
struct Base {
    char reserved[0x60];
    void vf02(void*, Context*);
};
struct Field { void Write(void*, Context*); };
struct Ballistic : Base {
    Field* fields[7];
    void vf02(void*, Context*);
};

// FUNCTION: 006eab80
void Ballistic::vf02(void* out, Context* context) {
    Base::vf02(out, context);
    if (context->depth <= 0) {
        fields[0]->Write(out, context);
        fields[1]->Write(out, context);
        fields[2]->Write(out, context);
        fields[3]->Write(out, context);
        fields[4]->Write(out, context);
        fields[5]->Write(out, context);
        fields[6]->Write(out, context);
    }
}
}
