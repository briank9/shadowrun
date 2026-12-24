// STATUS: MATCH
// DOES: [Particles] Draws a running tracer, the streak of a shot.
// NAME: PixelStorm::TracerInstance::Draw
namespace PixelStorm {
struct Slot;
struct Pool {
    Slot* AllocNextSlot(int index);
};
struct Slot {
    void TransformAndClip(Pool* pool, const void* transform);
    void InitOnce(Pool* pool);
};

struct TracerInstance {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual void vf08();
    virtual void vf09();
    virtual void vf0A();
    virtual void vf0B();
    virtual void vf0C();
    virtual void vf0D();
    virtual void vf0E();
    virtual void vf0F();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(Pool*, Slot*);
    char pad_4[0x160 - 4];
    bool disabled;
    void vf19(Pool* pool, int index, const void* transform);
};

// FUNCTION: 006b6f20
void TracerInstance::vf19(Pool* pool, int index, const void* transform)
{
    if (disabled)
        return;
    Slot* slot = pool->AllocNextSlot(index);
    if (slot) {
        slot->TransformAndClip(pool, transform);
        slot->InitOnce(pool);
        vf12(pool, slot);
    }
}
}
