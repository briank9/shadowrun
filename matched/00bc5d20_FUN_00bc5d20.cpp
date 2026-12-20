// STATUS: 18.4%
// FUNCTION: 00bc5d20
// FLAGS: /O2 /Gy /arch:SSE2
struct Vec3 { float x, y, z; };
struct BodyState {
    Vec3 force;      // +0x00
    float pad0c;
    Vec3 torque;     // +0x10
    float pad1c;
    Vec3 invPos;     // +0x20
};
extern "C" void FUN_00bc5d20(const Vec3* f, const Vec3* r, const Vec3* m, BodyState* out)
{
    out->force.x = f->x + out->force.x;
    out->force.y = f->y + out->force.y;
    out->force.z = f->z + out->force.z;
    float tx = r->y * f->z - r->z * f->y;
    float ty = r->z * f->x - r->x * f->z;
    float tz = r->x * f->y - r->y * f->x;
    out->torque.x = m->x * tx + out->torque.x;
    out->torque.y = m->y * ty + out->torque.y;
    out->torque.z = m->z * tz + out->torque.z;
}
