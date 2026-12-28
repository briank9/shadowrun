// STATUS: MATCH
// DOES: [Files] Saves the settings for drawing particles that are projected onto surfaces.
// NAME: PixelStorm::ProjectionRenderer::Save
// FUNCTION: 006c70d0
struct Ctx {
    int pad[3];
    int ver;
};
struct Sub {
    void Serialize(void* a, Ctx* b);
};
struct ProjectionRenderer {
    unsigned char pad[0xa8];
    Sub* sub;
    void Base(void* a, Ctx* b);
    void vf02(void* a, Ctx* b);
};
void ProjectionRenderer::vf02(void* a, Ctx* b) {
    Base(a, b);
    if (b->ver <= 0) {
        sub->Serialize(a, b);
    }
}
