// STATUS: MATCH twin of 006a65b0
// DOES: [Effects] Places an effect at a bone or part of the object it is attached to; second version.
// NAME: PixelStorm::Event::AttachToPart_006a6970
struct Vec3 { float x, y, z; };
struct __declspec(align(16)) Matrix {
    Vec3 r0, r1, r2, pos;
};

struct Node { Matrix* GetWorld(Matrix*); };  // 0x528510

struct Target {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void v20(); virtual void v21();
    virtual void SetTransform(const Matrix& transform);
};
namespace PixelStorm {
struct Event {
    char pad[0x90];
    Matrix transform;
    void vf51(Node*, Target*, int);
};

// FUNCTION: 006a6970
void Event::vf51(Node* node, Target* target, int unused)
{
    Matrix world;
    node->GetWorld(&world);
    const Matrix& a = transform;
    Matrix out;
    // Compose one column at a time. The order of the first two products affects SSE2 scheduling.
    out.r0.x = a.r0.y * world.r1.x + a.r0.x * world.r0.x + a.r0.z * world.r2.x;
    out.r1.x = a.r1.y * world.r1.x + a.r1.x * world.r0.x + a.r1.z * world.r2.x;
    out.r2.x = a.r2.y * world.r1.x + a.r2.x * world.r0.x + a.r2.z * world.r2.x;
    out.pos.x = a.pos.y * world.r1.x + a.pos.x * world.r0.x + a.pos.z * world.r2.x + world.pos.x;

    out.r0.y = a.r0.y * world.r1.y + a.r0.x * world.r0.y + a.r0.z * world.r2.y;
    out.r1.y = a.r1.y * world.r1.y + a.r1.x * world.r0.y + a.r1.z * world.r2.y;
    out.r2.y = a.r2.y * world.r1.y + a.r2.x * world.r0.y + a.r2.z * world.r2.y;
    out.pos.y = a.pos.y * world.r1.y + a.pos.x * world.r0.y + a.pos.z * world.r2.y + world.pos.y;

    out.r0.z = a.r0.y * world.r1.z + a.r0.x * world.r0.z + a.r0.z * world.r2.z;
    out.r1.z = a.r1.y * world.r1.z + a.r1.x * world.r0.z + a.r1.z * world.r2.z;
    out.r2.z = a.r2.y * world.r1.z + a.r2.x * world.r0.z + a.r2.z * world.r2.z;
    out.pos.z = a.pos.y * world.r1.z + a.pos.x * world.r0.z + a.pos.z * world.r2.z + world.pos.z;
    target->SetTransform(out);
}
}
