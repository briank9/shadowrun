// STATUS: MATCH
// DOES: [Files] Saves the settings for drawing particles that look like shards.
// NAME: PixelStorm::ShardRenderer::Save
// FUNCTION: 006d78f0
struct Ctx {
    int pad[3];
    int ver;
};
struct Sub {
    void Serialize(void* a, Ctx* b);
};
struct ShardRenderer {
    unsigned char pad[0x90];
    Sub* sub;
    void Base(void* a, Ctx* b);
    void vf02(void* a, Ctx* b);
};
void ShardRenderer::vf02(void* a, Ctx* b) {
    Base(a, b);
    if (b->ver <= 0) {
        sub->Serialize(a, b);
    }
}
