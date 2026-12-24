// STATUS: MATCH
// DOES: [Particles] Creates a large group of particles from these settings.
// NAME: PixelStorm::HighCapacityRenderer::CreateComponent
namespace PixelStorm {
struct HighCapacityRenderer;
struct HighCapacityComponent {
    void UpdateFromBakedModule(HighCapacityRenderer* r, int p);
};
struct SlotRebuilder {
    void RebuildSlotArrays(HighCapacityComponent* c);
};
}

extern PixelStorm::SlotRebuilder* g_slot_rebuilder;
PixelStorm::HighCapacityComponent* __cdecl Alloc_HighCapacityComponent(int n);

namespace PixelStorm {
struct HighCapacityRenderer {
    HighCapacityComponent* vf0F(int p);
};
}

// FUNCTION: 006b5990
PixelStorm::HighCapacityComponent* PixelStorm::HighCapacityRenderer::vf0F(int p)
{
    HighCapacityComponent* c = Alloc_HighCapacityComponent(4);
    c->UpdateFromBakedModule(this, p);
    g_slot_rebuilder->RebuildSlotArrays(c);
    return c;
}
